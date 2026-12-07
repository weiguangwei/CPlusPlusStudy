#include <iostream>
using namespace std;

/*
静态成员变量：
    所有对象共享同一份数据
    在编译阶段分配内存
    类内声明，类内初始化//这个必须声明
静态成员函数
    所有对象共享同一个函数
    静态成员函数只能访问静态成员变量//下面不可以有非静态成员变量//也具有访问权限
*/
class Person{
public:
    static int m_A;//静态成员变量
    //静态成员变量也是有访问权限的
private:
    static int m_B;//私有静态成员变量在类外访问不到

};
void test01(){
    Person p;
    cout << p.m_A << endl;//成功100
    Person p2;
    p.m_A = 200;
    cout << p.m_A << endl;//成功200
}
//说明这个声明只要是它所在的类的外面就行，可以在其他函数体内也可以在其他声明里面,同时100->200也说明了同一个成员变量都共享同一个空间
void test02(){
    //静态成员变量 不属于某个对象上，所有对象都共享同一份数据
    //因此静态成员变量有两种访问方式
    //1、通过对象进行访问
    Person p;
    cout << p.m_A << endl;
    //2、通过类名进行访问
    cout << Person::m_A << endl;//访问Person作用域下面的m_A
}
class Person2{
public:
    static void func(){
        cout << "static void func 调用" << endl;
    }
};
void test03(){
    //通过对象进行访问
    Person2 p4;
    p4.func();
    //通过类名进行访问
    Person2::func();
}
int Person::m_A = 100;
int Person::m_B = 400;//访问不到
int main(){
    test01();
    test02();
    test03();
    return 0;
}