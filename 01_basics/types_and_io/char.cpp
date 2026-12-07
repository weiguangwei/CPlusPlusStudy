#include <iostream>
#include <windows.h>
using namespace std;
int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    //字符型数据 char:单字符 (1)
    //String :字符串型数据 ()
    char a1 = 'a';
    cout << "char所占内存大小为：" << sizeof(char) << endl;
    return 0;
}