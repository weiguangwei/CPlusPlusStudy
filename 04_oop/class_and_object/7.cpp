#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;
void showValue(const int &val){ //如果不让修改参数值的话，前面需要加const
    // val = 1000;
    cout << "val=" << val << endl;
}
int main(){
#ifdef _WIN32
SetConsoleCP(CP_UTF8);
SetConsoleOutputCP(CP_UTF8);
#endif
    //int &ref = a;会被自动转换成int*const ref = &a
    //func(int& ref){ref = 100 //转换成*ref = 100}
    //引用的本质就是一个指针常量，引用一旦初始化后，就不可以发生改变
    const int & ref = 10;
    // ref = 20;//加入const之后变为只读，不可以修改
    int a = 100;
    showValue(a);
    cout << "a=" << a << endl;
    return 0;
}