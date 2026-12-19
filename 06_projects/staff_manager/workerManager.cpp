#include "workerManager.h"

workManager::workManager(){
    //1、文件不存在
    std::ifstream ifs;
    this->m_FileIsEmpty = false;
    ifs.open(FILENAME,std::ios::in);//读文件

    if(!ifs.is_open()){
        std::cout << "文件不存在" << std::endl;
        //初始化属性
        //初始化记录人数
        this->m_EmpNum = 0;
        //初始化数组指针
        this->m_EmpArray = NULL;
        //初始化文件是否为空
        this->m_FileIsEmpty = true;
        ifs.close();
        return;
    }

    //2、文件存在 数据为空
    ifs.peek();
    if(ifs.eof()){
        //文件为空
        std::cout << "文件为空!" << std::endl;
        //初始化记录人数
        this->m_EmpNum = 0;
        //初始化数组指针
        this->m_EmpArray = NULL;
        //初始化文件是否为空
        this->m_FileIsEmpty = true;
        ifs.close();
        return;
    }

    //3、文件存在，并且记录数据
    int num = this->get_EmpNum();
    // std::cout << "职工人数为：" << num << std::endl;
    this->m_EmpNum = num;

    //开辟空间
    this->m_EmpArray = new Worker*[this->m_EmpNum];
    //将文件中的数据，存到数组中
    this->init_Emp();

    this->m_FileIsEmpty = false;

    // for(int i = 0;i < this->m_EmpNum;i++){
    //     std::cout << "职工编号：" << this->m_EmpArray[i]->m_Id << " "
    //     << "姓名：" << this->m_EmpArray[i]->m_Name << " "
    //     << "部门编号" << this->m_EmpArray[i]->m_DeptId << std::endl;
    // }
}

workManager::~workManager(){
    //释放堆区数据
    if(this->m_EmpArray != NULL){
        for(int i = 0;i < this->m_EmpNum;i++){
            delete this->m_EmpArray[i];
            this->m_EmpArray[i] = NULL;
        }
        delete[] this->m_EmpArray;
        this->m_EmpArray = NULL;
    }
}

//展示菜单
void workManager::Show_Menu() {
    std::cout << "****************************************" << std::endl;
    std::cout << "******  欢迎使用职工管理系统！  ******" << std::endl;
    std::cout << "**********  0.退出管理程序  **********" << std::endl;
    std::cout << "**********  1.增加职工信息  **********" << std::endl;
    std::cout << "**********  2.显示职工信息  **********" << std::endl;
    std::cout << "**********  3.删除离职职工  **********" << std::endl;
    std::cout << "**********  4.修改职工信息  **********" << std::endl;
    std::cout << "**********  5.查找职工信息  **********" << std::endl;
    std::cout << "**********  6.按照编号排序  **********" << std::endl;
    std::cout << "**********  7.清空所有文档  **********" << std::endl;
    std::cout << "****************************************" << std::endl;
}

//退出系统
void workManager::exitSystem(){
    std::cout << "欢迎下次再使用" << std::endl;
    system("pause");
    exit(0);
}

//添加职工
void workManager::Add_Emp(){
    std::cout << "请输入添加职工的数量：" << std::endl;
    int addNum = 0;//保存用户输入的数量
    std::cin >> addNum;

    if(addNum > 0){
        //添加
        //计算添加新空间大小
        int newSize = this->m_EmpNum + addNum;//新空间的人数 = 原来空间的人数 + 新增人数

        //开辟新空间
        Worker ** newSpace = new Worker*[newSize];

        //将原来空间下数据，拷贝到新空间下
        if(this->m_EmpArray != NULL){
            for(int i = 0;i < this->m_EmpNum;i++){
                newSpace[i] = this->m_EmpArray[i];
            }
        }

        //添加新数据
        for(int i = 0;i < addNum;i++){
            int id;//职工编号
            std::string name;//职工姓名
            int dSelect;//部门选择

            std::cout << "请输入" << i+1 << "个新职工编号:" << std::endl;
            std::cin >> id;
            std::cout << "请输入" << i+1 << "个新职工姓名:" << std::endl;
            std::cin >> name;
            std::cout << "请输入选择该职工的岗位:" << std::endl;
            std::cout << "1、普通职工" << std::endl;
            std::cout << "2、经理" << std::endl;
            std::cout << "3、老板" << std::endl;
            std::cin >> dSelect;

            Worker * worker = NULL;
            switch(dSelect){
                case 1:
                    worker = new Employee(id,name,1);
                    break;
                case 2:
                    worker = new manager(id,name,2);
                    break;
                case 3:
                    worker = new boss(id,name,3);
                    break;
                default:
                    std::cout << "岗位选择有误，请重新选择！" << std::endl;
                    i--;            // 重新输入当前这一个职工
                    continue;
            }
            //将创建职工职责，保存到数组中
            newSpace[this->m_EmpNum + i] = worker;
        }

        //释放原有空间
        delete[] this->m_EmpArray;

        //更改新空间的指向
        this->m_EmpArray = newSpace;

        //更新新空间的职工人数
        this->m_EmpNum = newSize;

        //更新职工不为空的标志
        this->m_FileIsEmpty = false;
        
        //提示添加成功
        std::cout << "成功添加" << addNum << "名新职工" << std::endl;
        //保存数据到文件
        this->save();

    }else{
        std::cout << "输入有误" << std::endl;
    }

    //按任意键后 清屏回到上级目录
    system("pause");
    system("cls");
}

//保存文件
void workManager::save(){
    std::ofstream ofs;
    ofs.open(FILENAME,std::ios::out);//用输出的方式打开文件
    for(int i = 0;i < this->m_EmpNum;i++){
        ofs << this->m_EmpArray[i]->m_Id << " "
        << this ->m_EmpArray[i]->m_Name << " "
        << this->m_EmpArray[i] ->m_DeptId << std::endl;
    }
    //关闭文件
    ofs.close();
}

//统计文件中人数
int workManager::get_EmpNum(){
    std::ifstream ifs;
    ifs.open(FILENAME,std::ios::in);//打开问及那读
    int id;
    std::string name;
    int dId;
    int num = 0;
    while(ifs >> id && ifs >> name && ifs >> dId){
        num++;
    }
    return num;
}

//初始化员工
void workManager::init_Emp(){
    std::ifstream ifs;
    ifs.open(FILENAME,std::ios::in);
    int id;
    std::string name;
    int dId;
    int index = 0;
    while(ifs >> id && ifs >> name && ifs >> dId){
        Worker * worker = NULL;
        if(dId == 1){//普通员工
            worker = new Employee(id, name, dId);
        }
        else if(dId == 2){//经理
            worker = new manager(id, name, dId);
        }
        else{//老板
            worker = new boss(id, name, dId);
        }
        this->m_EmpArray[index] = worker;
        index++;
    }
    ifs.close();
}

//显示职工
void workManager::Show_Emp(){
    std::cout << "Debug: m_EmpNum=" << m_EmpNum << ", m_FileIsEmpty=" << m_FileIsEmpty << std::endl;
    //判断文件是否为空
    if(this->m_FileIsEmpty){
        std::cout << "文件不存在或者记录为空!" << std::endl;
    }
    else{
        for(int i = 0;i < m_EmpNum ;i++){
            //利用多态调用程序接口
            this->m_EmpArray[i]->showInfo();
        }
    }
    system("pause");
    system("cls");
}

//判断员工是否存在
int workManager::IsExist(int id)
{
    int index = -1;
    for(int i = 0;i < this->m_EmpNum;i++){
        if(this->m_EmpArray[i]->m_Id == id){
            index = i;

            break;
        }
    }
    return index;
}

//删除职工
void workManager::Del_Emp(){
    if(this->m_FileIsEmpty){
        std::cout << "文件不存在或记录为空" << std::endl;
    }
    else{
        //按照职工编号删除
        std::cout << "请输入想要删除的职工编号：" << std::endl;
        int id = 0;
        std::cin >> id;
        int index = this->IsExist(id);
        if(index != -1){//说明职工存在，并且要删除index位置上的职工
            //数据前移
            for(int i = index;i < this->m_EmpNum-1;i++){
                this->m_EmpArray[i] = this->m_EmpArray[i+1];
            }
            this->m_EmpNum--;//更新数组中记录人员个数
            //数据同步更新到文件中
            this->save();
            std::cout << "删除成功" <<std::endl;
        }else{
            std::cout << "删除失败,未找到该职工" << std::endl;
        }
    }
    system("pause");
    system("cls");
}

//修改职工
void workManager::Mod_Emp(){
    if(this->m_FileIsEmpty){
        std::cout << "文件不存在或记录为空" << std::endl;
    }else{
        std::cout << "请输入修改职工的编号" << std::endl;
        int id;
        std::cin >> id;
        int ret = this->IsExist(id);
        if(ret != -1){
            delete this->m_EmpArray[ret];
            int newId = 0;
            std::string newname="";
            int dSelect = 0;
            std::cout << "查到:" << id << "号职工，请输入新职工号:"<< std::endl;
            std::cin >> newId;
            std::cout << "请输入新姓名:" << std::endl;
            std::cin >> newname;
            std::cout << "请输入岗位:" << std::endl;
            std::cout << "1、普通职工" << std::endl;
            std::cout << "2、经理" << std::endl;
            std::cout << "3、老板" << std::endl;
            std::cin >> dSelect;
            Worker * worker = NULL;
            switch (dSelect)
            {
            case 1:
                worker = new Employee(newId,newname,dSelect);
                break;
            case 2:
                worker = new manager(newId,newname,dSelect);
                break;
            case 3:
                worker = new boss(newId,newname,dSelect);
                break;
            default:
                break;
            }
            //更新数据到数组中
            this->m_EmpArray[ret] = worker;
            std::cout << "修改成功" << this->m_EmpArray[ret]->m_DeptId << std::endl;
            this->save();
        }else{
            std::cout << "修改失败，查无此人" << std::endl;
        }
    }
    system("pause");
    system("cls");
}

//查找职工
void workManager::Find_Emp(){
    if(this->m_FileIsEmpty){
        std::cout << "文件不存在或记录为空！" << std::endl;
    }
    else{
        std::cout << "请输入查找的方式" << std::endl;
        std::cout << "1、按照职工编号查找" << std::endl;
        std::cout << "2、按照职工姓名查找" << std::endl;
        int select = 0;
        std::cin >> select;
        if(select == 1){
            //按照职工编号查找
            int id;
            std::cout << "请输入要查的职工的编号" << std::endl;
            std::cin >> id;
            int ret = IsExist(id);
            if(ret != -1){
                //找到职工
                std::cout << "查找成功！该职工的信息如下:" <<std::endl;
                this->m_EmpArray[ret]->showInfo();
            }else{
                std::cout << "该职工不存在" << std::endl;
            }
        }
        else if(select == 2){
            std::string name;
            std::cout << "请输入查找的姓名:" << std::endl;
            std::cin >> name;

            //加入判断是否查到的标志
            bool flag = false;
            for(int i = 0;i < m_EmpNum;i++){
                if(this->m_EmpArray[i]->m_Name == name){
                    flag = true;
                    std::cout << "查找成功，该职工的编号为：" <<this->m_EmpArray[i]->m_Id << "号的职工的信息如下:\n" <<  std::endl;
                    this->m_EmpArray[i]->showInfo();
                }
            }
            if(flag == false){
                std::cout << "未查找到该职工" << std::endl;
            }
        }else{
            std::cout << "输入值非法！" << std::endl;
        }
    }
    system("pause");
    system("cls");
}

//排序职工
void workManager::Sort_Emp(){
    if(this->m_FileIsEmpty){
        std::cout << "文件不存在或记录为空!" << std::endl;
        system("pause");
        system("cls");
    }else{
        std::cout << "请选择排序方式:" << std::endl;
        std::cout << "1、按职工号进行升序" << std::endl;
        std::cout << "2、按职工号进行降序" << std::endl;

        int select = 0;
        std::cin >> select;
        
        for(int i = 0;i < m_EmpNum;i++){
            int minOrMax = i;
            for(int j = i + 1;j < m_EmpNum;j++){
                if(select==1){
                    //升序
                    if(m_EmpArray[minOrMax]->m_Id > m_EmpArray[j] -> m_Id){
                        minOrMax = j;
                    }
                }else{
                    //降序
                    if(m_EmpArray[minOrMax]->m_Id < m_EmpArray[j]->m_Id){
                        minOrMax = j;
                    }
                }
                if(i != minOrMax){
                    Worker * temp = m_EmpArray[i];
                    m_EmpArray[i] = m_EmpArray[minOrMax];
                    m_EmpArray[minOrMax] = temp;
                }
            }
        }

    }
    std::cout << "排序成功，排序后结果为：" << std::endl;
    this->save();
    this->Show_Emp();
}

//清空文件
void workManager::Clean_File(){
    std::cout << "确认清空？" << std::endl;
    std::cout << "1、确认" << std::endl;
    std::cout << "2、返回" << std::endl;

    int select = 0;
    std::cin >> select;
    if(select == 1){
        //打开模式ios::trunc 如果文件存在删除文件并重新创建
        std::ofstream ofs(FILENAME,std::ios::trunc);
        ofs.close();

        if(this->m_EmpArray != NULL){
            //删除堆区的每个职工对象
            for(int i = 0;i < this->m_EmpNum;i++){
                delete this->m_EmpArray[i];
                this->m_EmpArray[i] = NULL;
            }
            delete[] this->m_EmpArray;
            this->m_EmpArray = NULL;
            this->m_EmpNum = 0;
            this->m_FileIsEmpty = true;
        }
        std::cout << "清空成功!" << std::endl;
    }
    system("pause");
    system("cls");
}
