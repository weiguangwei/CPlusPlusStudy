#include <iostream>
#include <windows.h>
using namespace std;
int main(){
    //整型: short (2) int (4) long (4) long long (8)
    //sizeof求占用内存大小
    //语法格式: sizeof(数据类型 或 变量)
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    short num1 = 10;
    cout << "short占用内存空间为：" << sizeof(short) << endl;
    cout << "num1占用内存空间为：" <<sizeof(num1) << endl;
    int num2 = 10;
    cout << "num2占用内存空间为：" <<sizeof(num2) << endl;
    long long num3 = 20;
     cout << "num3占用内存空间为：" <<sizeof(num3);
    return 0;
}