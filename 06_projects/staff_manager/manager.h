#pragma once
#include <iostream>
#include "worker.h"

class manager:public Worker{
public:
    //构造函数
    manager(int id,std::string name,int dId);

    //显示经理信息
    virtual void showInfo();

    //获取岗位名称
    virtual std::string getDeptName();
};