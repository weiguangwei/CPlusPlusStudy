#include <iostream>
#include <string>
#include <windows.h>
using namespace std;
struct student{
    string name;
    int age;
    double score;
}s3;

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    //第一种定义方式赋值
    //struct关键字可以省略 student s4
    struct student s1;
    s1.name = "张三";
    s1.age = 18;
    s1.score = 100;
    cout << "姓名：" << s1.name << " 年龄：" << s1.age << " 分数：" << s1.score << endl;
    //第二种定义方式
    struct student s2 = {"李四",21,100};
    cout << "姓名：" << s2.name << " 年龄：" << s2.age << " 分数：" << s2.score << endl;
    //第三种方法定义结构体时就床关键一个结构体变量
    s3.name = "王五";
    s3.age = 19;
    s3.score = 99;
    cout << "姓名：" << s3.name << " 年龄：" << s3.age << " 分数：" << s3.score << endl;
    return 0;
}

