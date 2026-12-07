#include <iostream>
#include <windows.h>
#include <string>
using namespace std;
//字符串通常是32字节
struct student{
    string name;
    int age;
    int score;
};
struct teacher{
    int id;
    string name;
    int age;
    struct student stu;
};
int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    teacher t;
    t.id = 10000;
    t.name = "老六";
    t.age = 50;
    t.stu.name = "小王";
    t.stu.age = 20;
    t.stu.score = 100;
    cout << "老师的姓名：" << t.name << "老师的工号：" << t.id << "老师的年龄：" << t.age 
    << "老师辅导的学生姓名:" << t.stu.name << "该学生的年龄为：" << t.stu.age << "该学生的分数为：" << t.stu.score << endl;
    return 0;
}