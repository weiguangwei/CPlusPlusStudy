#pragma once //防止头文件重复包含
#include <iostream>//包含输入输出流头文件
class workManager{
public:
    //构造函数
    workManager();
    
    //展示菜单
    void Show_Menu();

    //退出系统
    void exitSystem();

    //析构函数
    ~workManager();
};//提供接口
