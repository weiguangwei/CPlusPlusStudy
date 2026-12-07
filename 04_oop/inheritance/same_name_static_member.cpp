#include <iostream>
using namespace std;
//继承中的同名静态成员处理方式
class Base{
public:
    static int m_A;//静态成员变量存放在全局静态区，而非栈或堆
    //生命周期：从程序启动到结束时一直存在，不随函数调用结束而销毁
    //开辟时机：空间在编译阶段已分配好，程序运行时只是使用这块内存，而不是“新开辟”
    static void func(){
        cout << "Base - static void func()" << endl;
    }
};
int Base::m_A=100;
class Son:public Base{
public:
    static int m_A;
    static void func(){
        cout << "Son - static void func()" << endl;
    }
};
int Son::m_A=200;
//同名静态成员属性
void test01(){
    //1、通过对象来访问数据
    Son s;
    cout << "通过对象来访问" << endl;
    cout << "Son 下的m_A= " << s.m_A << endl;
    cout << "Base 下的m_A=" << s.Base::m_A << endl;
    //2、通过类名访问数据
    cout <<"通过类名访问" << endl;
    cout << "Son 下的m_A= " << Son::m_A << endl;
    //第一个::代表 通过类名方式访问 第二个::代表访问父类作用域下
    cout << "Base 下的m_A=" << Son::Base::m_A << endl;//通过子类来访问，也可以直接用Base父类来访问
}
void test02(){
    Son s;
    //通过对象访问
    cout << "通过对象来访问" << endl;
    s.func();
    s.Base::func();
    //通过类名访问
    cout <<"通过类名访问" << endl;
    Son::func();
    Son::Base::func();
}
//同名静态成员函数
int main(){
    test01();
    test02();
    return 0;
}