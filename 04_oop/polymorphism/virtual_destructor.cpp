#include <iostream>
#include <string>
using namespace std;
//虚析构和纯虚析构
class Animal{
public:
    Animal(){
        cout << "Animal构造函数调用" << endl;
    }
    //利用虚析构可以解决父类指针释放子类对象时不干净的情况
    // virtual ~Animal(){
    //     cout << "Animal析构函数调用" << endl;
    // }
    virtual ~Animal() = 0;//纯虚析构函数 需要生命也需要实现//有了纯虚析构之后，这个类也属于抽象类，无法实例化对象
    virtual void speak() = 0;
};
class Cat:public Animal{
public:
    Cat(string name){
        cout << "这是一个Cat的构造函数" << endl;
        m_Name = new string(name);
    }
    virtual void speak(){
        cout << *m_Name <<"小猫在说话" << endl;
    }
    ~Cat(){
        if(m_Name != NULL){
            cout << "这是一个Cat的析构函数"<< endl;
            delete m_Name;
            m_Name = NULL;
        }
    }
    string *m_Name;
};
void test01(){
    Animal * animal = new Cat("Tom");
    animal->speak();
    //父类指针在析构时候，不会调用子类中析构函数，导致子类中有堆区属性，出现内存泄漏
    delete animal;
}
Animal::~Animal(){
    cout << "Animal纯虚析构函数调用" << endl;
}
int main(){
    test01();
    return 0;
}