#include <iostream>
using namespace std;
//多继承语法
class Base1{
public:
    Base1(){
        m_A = 100;
    }
    int m_A;
};
class Base2{
public:
    Base2(){
        m_B = 200;
    }
    int m_B;
};
//子类 需要继承Base1和Base2
class Son:public Base1, public Base2{
public:
    Son(){
        m_C = 300;
        m_D = 400;
    }
    int m_C;
    int m_D;
};
void test01(){
    Son s;
    //当父类中出现同名成员，需要加作用域区分
    cout << "sizeof Son=" << sizeof(s) << endl;
    cout << "m_A=" << s.m_A << endl;
}
int main(){
    test01();
    return 0;
}