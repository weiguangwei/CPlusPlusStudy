#include <iostream>
#include <windows.h>
using namespace std;
int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    int a = 10;
    int b = 10;
    cout << (a && b) << endl;
    int c = 0;
    int d = 0;
    cout << (c || d) << endl;
    cout << (c || a) << endl;    
    //&&逻辑与
    return 0;
}