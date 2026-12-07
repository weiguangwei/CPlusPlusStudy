#include <iostream>
#include <windows.h>
using namespace std;
int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    int score = 0;
    //1.用户输入分数
    cout << "请输入用户的成绩:" << endl;
    cin >> score;
    //2.打印用户输入的分数
    cout << "用户的分数为：" << score << endl;
    //3.判断分数是否大于600，如果大于就打印否则就不打印
    if (score > 600){
        cout << "用户的分数为：" << score << endl;
    }else cout << "用户成绩小于等于600" << endl;
    //if -- else if -- else
    return 0;
}