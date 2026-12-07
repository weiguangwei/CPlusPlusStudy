#include <iostream>
using namespace std;
/*
继承有三种方式：
1、公共继承：public
2、保护继承：protected //适合基类功能要继续向下传递，但不想对外暴露的场景，相当于“内部继承”
3、私有继承：private  //通常表示“实现继承”，只想复用基类代码，不打算让基类接口继续往下传，相当于终止继承链
*/
 //公共继承
 class Base1{
public:
    int m_A;
protected:
    int m_B;
private:
    int m_C;
};

class Son1:public Base1{
public:
    void func(){
        m_A = 10;//父类中的公共权限成员到子类中依旧是公共成员
        m_B = 10;//父类中保护权限成员到子类中依旧是保护成员
        // m_C = 10;//父类中的私有权限成员子类中依然访问不到
    }
};
class Son2:protected Base1{
public:
    void func(){
        m_A = 10;//父类中的公共权限成员到子类中是保护成员
        m_B = 10;//父类中保护权限成员到子类中依旧是保护成员
        // m_C = 10;//父类中的私有权限成员子类中依然访问不到
    }
};
class Son3:private Base1{
public:
    void func(){
        m_A = 10;//父类中的公共权限成员到子类中变成私有成员
        m_B = 10;//父类中保护权限成员到子类中变成私有成员成员
        // m_C = 10;//父类中的私有权限成员子类中依然访问不到
    }
};
class GradSon3:public Son3{
public:
    void func(){
        // m_A = 1000;//父亲类私有的东西，孙类中更加访问不到
    }
};
void test01(){
    Son1 s1;
    s1.m_A = 100;
    // s1.m_B = 100; //到Son1中m_B是保护权限 类外访问不到
}
void test02(){
    Son2 s2;
    // s1.m_A = 100;//到Son2中m_A是保护权限 类外访问不到
}
void test03(){
    Son3 s3;
    // s3.m_A = 100;//变为私有成员，类外访问不到
}

int main(){
    test01();
    test02();
    test03();
    system("pause");
    return 0;
}