#include <iostream>
using namespace std;
//当子类与父类出现同名成员，如何通过创建子类对象，访问到子类或父类中的同名数据呢？
//访问子类同名成员 直接访问即可
//访问父类同名成员 需要加作用域
class Base{
public:
    Base(){
        m_A = 100;
    }
    void func(){
        cout << "Base - func()调用" << endl;
    }
    int m_A;
};
class Son:public Base{
public:
    Son(){
        m_A = 200;
    }
    void func(){
        cout << "Son - func()调用" << endl;
    }
    int m_A;
};
void test01(){
    Son s;
    cout << "Son 下 m_A = " << s.m_A << endl;
    cout << "Base 下 m_A = " << s.Base::m_A << endl;//如果通过子类对象访问到父类中同名成员则需要加作用域 
}
void test02(){
    Son s;
    s.Base::func();//成员函数也是通过作用域进行调用
    //如果子类中出现和父类同名的成员函数，子类的同名成员会隐藏掉父类中所有同名成员
    //如果想访问到父类中被隐藏的成员函数，则需要加上作用域即可
}
int main(){
    test01();
    test02();
    return 0;
}