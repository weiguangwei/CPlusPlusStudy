//类模板语法
//类模板作用
//建立一个通用类，类中的成员 数据类型可以不具体指定，用一个虚拟的类型指定
//template<typename T>
//类

#include <iostream>

using namespace std;
//类模板
template<class NameType,class AgeType>
class Person{
public:
    Person(NameType name,AgeType age){
        this->m_Name = name;
        this->m_Age = age;
    }

    void showPerson(){
        cout << "name:" << this->m_Name << " age:" << this->m_Age << endl;
    }
    NameType m_Name;
    AgeType m_Age;
};

void test01(){
    Person<string,int>p1("孙悟空",999);
    p1.showPerson();
}


int main(){
    test01();
    return 0;
}