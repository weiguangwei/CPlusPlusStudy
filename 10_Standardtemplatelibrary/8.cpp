#include <iostream>
using namespace std;

//类模板中成员函数创建时机
//类模板中成员函数在调用时才去创建
class Person1{
public:
    void showPerson1(){
        cout << "Person1 show" << endl;
    }
};

class Person2{
public:
    void showPerson1(){
        cout << "Person2 show" << endl;
    }
};

template<class T>
class MyClass{
public:
    T obj;

    //类模板中的成员函数
    void func1(){
        obj.showPerson1();
    }

    void func2(){
        obj.showPerson2();
    }
};

void test01(){
    //调用的时候才会使用模板，否则不会使用模板，也不会报错
    MyClass<Person1>m;
    m.func1();
    // m.func2(); //这个调用不了
}
int main(){
    test01();
    return 0;
}