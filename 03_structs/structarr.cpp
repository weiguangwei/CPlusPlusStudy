#include <iostream>
#include <string>
#include <windows.h>
using namespace std;
struct student{
    string name;
    int age;
    int score;
};
int main(){
    student stuArray[3]{
        {"张三",13,100},
        {"李四",28,99},
        {"王五",38,66}
    };
    for (int i = 0;i < 3;i++){
        cout << "姓名："<< stuArray[i].name << "年龄：" << stuArray[i].age << "分数：" << stuArray[i].score << endl;
    }
    return 0;
}