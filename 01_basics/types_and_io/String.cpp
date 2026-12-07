#include <iostream>
#include <windows.h>
#include <string>
using namespace std;
int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    //c风格式创建字符串
    char ch1[] = "helloworld";
    cout << "ch1为：" <<ch1 << endl;
    //C++风格字符串 (需要加入string库)
    string ch2 = "hello";
    cout << "ch2为：" << ch2 << endl;
    return 0;
}