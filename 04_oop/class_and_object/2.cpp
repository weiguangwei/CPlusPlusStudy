#include <iostream>
using namespace std;
 
int* func(){//形参数据也会 放在栈区
    int a = 10;//局部变量，存放在栈区，栈区的数据在函数执行完后直接释放
    return &a;//返回局部变量的地址，执行后属于非法操作
}
int main(){
    //栈区数据的注意事项
    //栈区的数据由编译器管理开辟和释放
    int *p = func();
    // cout << *p << endl;//第一次能打印是因为编译器做了保留
    // cout << *p << endl;//第二次这个数据就无法保留
    return 0;
}