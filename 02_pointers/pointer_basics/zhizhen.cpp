#include <iostream>
using namespace std;
int main(){
    //指针就是一个地址
    //1.定义指针
    //2.如何使用指针
    int a = 10;
    //指针定义的语法：数据类型 *指针变量名
    int *p;
    //让指针记录变量a的地址
    p = &a;//&叫取址符号
    cout << "a的地址为：" <<(long long) &a << endl;
    cout << "指针p为：" <<(long long) p << endl;
    //使用指针，指针前加*代表解引用，找到指针指向的内存中的数据
    *p = 1000;
    cout << a << endl;
    cout << *p << endl;
    return 0;
}