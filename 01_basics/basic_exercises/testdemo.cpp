#include <iostream>

#ifdef _WIN32
#include <windows.h>
#endif
#include <string>
using namespace std;

enum address{
    四川,北京
};
int main(){
#ifdef _WIN32
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    address local = 四川;
    cout << local;
    return 0;
}