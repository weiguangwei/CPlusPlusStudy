//模板就是建立通用的磨具，大大提高复用性
//例如生活中的模板

//函数模板
//C++另一种编程思想称为泛型编程，主要利用的技术就是模板
//C++提供两种模板机制：函数模板和类模板

//函数模板语法
//函数模板作用
//建立一个通用函数，其函数返回值类型和形参类型可以不具体定制，用一个虚拟的类型来表示

//语法：template<typename T>
//函数声明或定义
//
//解释：
//template -- 声明创建模板
//typename -- 表面其后面的符号是一种数据类型，可以用class替代
//T -- 通用的数据类型，名称可以替换，通常为大写字母

#include <iostream>
using namespace std;

//函数模板

//两个整型交换函数
void swapInt(int &a,int &b){
    int temp = a;
    a = b;
    b = temp;
}

//交换两个浮点型函数
void swapDouble(double &a,double &b){
    double temp = a;
    a = b;
    b = temp;
}

//函数模板
template<typename T> //声明一个模板，告诉编译器后面的代码中紧跟着的T不要报错，T是一个通用数据类型
//typename可以替换为class
void mySwap(T &a,T &b){
    T temp = a;
    a = b;
    b = temp;
}

void test01(){
    // int a = 10;
    // int b = 20;
    // swapInt(a,b);
    // cout << "a=" << a << endl;
    // cout << "b=" << b << endl;
    // double c = 10.0;
    // double d = 20.0;
    // swapDouble(c,d);
    // cout << "c=" << c << endl;
    // cout << "d=" << d << endl;

    int e = 10;
    int f = 20;
    //两种方式使用函数模板
    //1、自动类型推导
    //mySwap(a,b);
    //2、显示指定类型
    mySwap<int>(e,f);
    cout << "e=" << e << endl;
    cout << "f=" << f << endl;
}



int main(void){
    test01();
    system("pause");

    return 0;
}