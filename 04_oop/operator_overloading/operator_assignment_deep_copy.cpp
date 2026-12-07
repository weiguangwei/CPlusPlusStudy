#include <iostream>
using namespace std;
//C++编译器至少给一个类添加4个函数
/*
1、默认构造函数（无参，函数体为空）
2、默认析构函数（无参，函数体为空）
3、默认拷贝构造函数，对属性进行值拷贝
4、赋值运算符operator=对属性进行值拷贝
*/
class Person{
public:
    Person(int age){
        m_Age = new int(age);//堆区的数据需要我们自己进行释放，释放操作 在析构函数中进行
    }
    int *m_Age;
    ~Person(){
        if(m_Age != NULL){
            delete m_Age;
            m_Age = NULL;
        }
    }
    //重载 赋值运算符
    Person& operator=(Person &p){
        //编译器是提供浅拷贝
        //m_Age = p.m_Age;
        //应该先判断是否有属性在堆区，如果有先释放干净然后再深拷贝
        if(m_Age != NULL){
            delete m_Age;
            m_Age = NULL;
        }
        //深拷贝的操作  
        m_Age =new int(*p.m_Age);
        //返回对象本身
        return *this;
    }
};
void test01(){
    Person p1(11);
    Person p2(18);
    Person p3(20);
    p3 = p2 = p1;//浅拷贝（值拷贝）这样会出现一个问题，同一个堆区内存被重复释放掉两次，程序会崩溃，需要用深拷贝去解决浅拷贝
    cout << "p1的年龄为" << *p1.m_Age << endl;
    cout << "p2的年龄为" << *p2.m_Age << endl;
    cout << "p3的年龄为" << *p3.m_Age << endl;
}
int main(){
    test01();

    return 0;
}