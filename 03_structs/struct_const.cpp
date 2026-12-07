#include <iostream>
#include <windows.h>
#include <string>
using namespace std;
struct student{
    string name;
    int age;
    int score;
};
void printStudents(student *s);
int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    struct student s = {"张三",150,70};
    printStudents(&s);
    return 0;
}
void printStudents(student *s){
    s->age = 15; //加入const可以防止误操作
    cout << s->name << s->age << s->score << endl;
}