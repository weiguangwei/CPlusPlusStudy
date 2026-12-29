//类模板份文件编写


//问题：
//类模板中成员创建时机是在调用阶段,导致文件在编写的时候链接不到

//解决方法：
//1、直接包干.cpp源文件
//2、将声明和实现写到同一个文件中,并更改后缀名为.hpp,.hpp是约定的名称,并不是强制
#include <iostream>
using namespace std;
#include <string.h>
#include "person.hpp"
// #include "person.cpp" //第一种方式，直接包含源cpp文件
//第二种解决方式，将.h和.cpp中的内容写到一起，将后缀名改为.hpp文件
//类模板分文件编写问题及解决
// template<class T1,class T2>
// class Person{
// public:
//     Person(T1 name,T2 age);
//     void showPerson();
//     T1 m_Name;
//     T2 m_Age;
// };

// template<class T1,class T2>
// Person<T1,T2>::Person(T1 name,T2 age){
//     this->m_Name = name;
//     this->m_Age = age;
// };

// template<class T1,class T2>
// void Person<T1,T2>::showPerson(){
//     cout << "姓名:" << this->m_Name << "年龄:" << this->m_Age << endl;
// }

void test01(){
    Person<string,int> p("张三",10);
    p.showPerson();
}

int main(){
    test01();
    return 0;
}
