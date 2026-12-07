#include <iostream>
using namespace std;

class Person{
public:
    Person(){
        cout << "Person的无参构造函数的调用" << endl;
    }
    Person(int a, int height){
        m_Age = a;
        m_Height = new int(height);
        cout << "Person的有参构造函数的调用" << endl;
    }
    ~Person(){
        if(m_Height != NULL){
            delete m_Height;
            m_Height = NULL;
        }
        cout << "Person的析构函数的调用" << endl;
    }
    Person(const Person &p){
        cout << "Person拷贝构造函数调用" << endl;
        m_Age = p.m_Age;
        // m_Height = p.m_Height;   // 浅拷贝（编译器默认行为，会出问题）
        m_Height = new int(*p.m_Height); // 深拷贝
    }
    int m_Age;
    int *m_Height;
};

void test01(){
    Person p1(18, 20);
    cout << "p1的年龄：" << p1.m_Age << " 身高：" << *p1.m_Height << endl;
    Person p2(p1);   // 调用拷贝构造函数（深拷贝）
    cout << "p2的年龄：" << p2.m_Age << " 身高：" << *p2.m_Height << endl;
}

int main(){
    test01();
    return 0;
}