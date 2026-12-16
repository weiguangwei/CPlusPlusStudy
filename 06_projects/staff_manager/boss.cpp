#include "boss.h"

boss::boss(int id,std::string name,int dId){
    this->m_Id = id;
    this->m_Name = name;
    this->m_DeptId = dId;
}

void boss::showInfo(){
    std::cout << "职工编号：" << this->m_Id
         << "\t职工姓名：" << this->m_Name
         << "\t岗位：" << this->getDeptName()
         << "\t岗位职责：管理公司所有的事务" << std::endl;
}

std::string boss::getDeptName(){
    return std::string("老板");
}