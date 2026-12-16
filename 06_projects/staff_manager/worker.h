#pragma once
#include <iostream>
#include <string>

class Worker{
public:
    //需要添加上虚析构函数
    virtual ~Worker() {}

    //显示个人信息
    virtual void showInfo() = 0;
    virtual std::string getDeptName() = 0;

    int m_Id;
    std::string m_Name;
    int m_DeptId;
};