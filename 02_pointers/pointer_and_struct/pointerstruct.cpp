#include <iostream>
#include <windows.h>
#include <string>
using namespace std;
struct student{
    string name;
    int age;
    int score;
} ;
int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    //1.创建学生结构体变量
    struct student s = {"张三",19,100};
    //2.通过指针指向结构体变量
    struct student * p = &s;
    //3.通过指针访问结构体变量
    cout << "姓名：" <<p->name <<" 年龄：" << p->age << " 分数：" << p->score << endl;
    return 0;
}