#include <iostream>
using namespace std;
int func2(int a=10,int b=10); //如果函数声明有默认参数，函数实现就不能有默认参数；声明和实现只能由一个有默认参数
int func2(int a,int b){//实现
    return a+b;
}
int main(){
    cout << func2(10,10) << endl;//执行有歧义
    return 0;
}
