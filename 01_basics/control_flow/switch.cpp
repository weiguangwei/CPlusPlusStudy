#include <iostream>
#include <windows.h>
using namespace std;
int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    //switch语句
    // 10-9 经典
    // 8-7 非常好
    // 6-5 一般
    // 0-5 烂片
    int score = 0;
    cout << "请输入你对电影的评分" << endl;
    cin >> score;
    cout << "您输入的分数为：" << endl;
    switch (score){
        case 10: cout << "经典" << endl; break;
        case 9: cout << "经典" << endl; break;
        case 8: cout << "非常好" << endl; break;
        case 7: cout << "非常好" << endl; break;
        case 6: cout << "一般" << endl; break;
        case 5: cout << "一般" << endl; break;
        default : cout << "烂片" << endl; break;
    }
    //switch 判断只能是整型或者字符型，不可以是一个区间
    //if 可以是一个区间
    //switch -- case -- break
    return 0;
}