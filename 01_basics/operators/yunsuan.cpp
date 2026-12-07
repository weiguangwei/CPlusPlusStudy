#include <iostream>
#include <windows.h>
using namespace std;
int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    int a1 = 10;
    double b1 = 3.4;
    bool flag = true;
    cout << a1 + b1 << endl;
    cout << a1 * b1 << endl;
    cout << b1 - a1 << endl;
    cout << a1 * flag << endl;
    //%(取模运算取决于除法运算，所以除数为0就会报错)
    return 0; 
}