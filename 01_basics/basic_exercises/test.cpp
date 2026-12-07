#include <iostream>
#include <windows.h>
using namespace std;
int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    int h,f,x,y;
    cout << "请输入头的总数，脚的总数：" << endl;
    cin >> h >> f;
    x = (4 * h-f) / 2;
    y = (f-2*h) / 2;
    cout << "鸡：" << x << " 兔子" << y << endl;
    return 0;
}