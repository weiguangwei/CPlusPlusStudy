#include <iostream>
#include <string>
#include <windows.h>
using namespace std;
void printStudent(struct student *stu);
struct student{
    string name;
    int age;
    int score;
};
int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    struct student s;
    s.name = "张三";
    s.age = 20;
    s.score = 85;
    cout << "main函数中打印姓名" << s.name << " 年龄：" << s.age << "分数：" << s.score << endl;
    printStudent(&s);
    return 0;
}
void printStudent(struct student *stu){
    cout << "姓名" << stu->name << "年龄：" << stu->age << "分数：" << stu->score << endl;
}