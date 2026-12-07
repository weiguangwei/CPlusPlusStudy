#include <iostream>
using namespace std;
class Person{
    //构造函数调用规则 
    //默认构造（空实现）
    //析构函数（空实现）
    //拷贝构造（值拷贝）
public:
    Person(){
        cout << "Person的默认构造的调用" << endl; 
    }
    Person(int a){
        cout << "Person的有参构造的调用" << endl;
        m_Age = a;
    }
    ~Person(){
        cout << "Person的析构函数的调用" << endl;
    }
    Person(const Person & p){
        m_Age = p.m_Age;
         cout << "Person的拷贝构造函数的调用" << endl;
        
    }
    int m_Age;
};
void test01(){
    Person p;//默认构造函数的调用
    p.m_Age = 18;
    Person p2(p);//拷贝函数的调用
    cout << p2.m_Age << endl;
}
int main(){
    test01();
    return 0;
}