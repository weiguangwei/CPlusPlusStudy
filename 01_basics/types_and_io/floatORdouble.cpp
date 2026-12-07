#include <iostream>
#include <windows.h>
using namespace std;
int main(){
    // 浮点型数据：
    // float : 单精度 （4）
    // double : 双精度 (8)
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    float f1 = 3.1415926f; //默认情况下编译器识别到3.14为双精度，转换后成为单精度才会给用户使用，加上f后可以直接省略转换过程
    cout << "f1 = " << f1 << endl;
    double d1 = 3.1415926;
    cout << "d1 = " << d1 << endl;
    // 默认情况下输出一个小数会默认显示6位
    // 统计float和double占用内存空间
    cout << "float占用的内存空间为：" << sizeof(float) << endl;
    cout << "double占用的内存空间为：" << sizeof(double) << endl;
    //科学计数法
    float f2 = 3e2; // 3 * 10 ^ 2
    cout << "f2 = " << f2 << endl;
    float f3 = 3e-2; // 3 * 10^(-2)
    cout << "f3 = " << f3 << endl;
    return 0;
}