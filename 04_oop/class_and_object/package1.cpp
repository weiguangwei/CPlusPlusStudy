#include <iostream>
using namespace std;
class Student{
public: //类中的属性和行为我们统一称为成员
    string s_Name;//属性 成员属性 成员变量
    int s_Id;
    void setName(string name){//行为 成员函数 成员方法
        s_Name = name;
    }
    void setId(int id){
        s_Id = id;
    }
    void showStudent(){
        cout << "姓名：" << s_Name << ",性别：" << s_Id << endl;
    }
};
int main(){
    //创建一个具体学生，实例化对象
    Student s;
    //给s1对象进行属性赋值操作
    s.setName("惯用狼");
    s.setId(123);
    s.showStudent();
    return 0;
} 