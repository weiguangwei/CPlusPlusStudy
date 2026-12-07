#include <iostream>
using namespace std;
//静态多态：函数重载和运算符重载属于静态多态，复用函数名
//动态多态：派生类和虚函数实现运行时多态
//静态多态与动态多态区别：
//静态多态的函数地址早绑定 - 编译阶段确定函数地址
//动态多态的函数地址晚绑定 - 运行阶段确定函数地址

//重写：函数返回类型 函数名 参数列表 完全相同
//重载：参数类型不同
//动态多态满足的条件：
//1、得有继承关系
//2、子类重写父类的虚函数

//动态多态使用
//父类的指针或者引用来指向子类的对象
class Animal{
public:
    virtual void speak(){//虚函数
        cout << "动物在说话" << endl;
    }
};
class Cat:public Animal{
public:
    virtual void speak(){
        cout << "小猫在说话" << endl;
    }
};

class Dog:public Cat{
public:
    void speak(){
        cout << "小狗在说话" << endl;
    }
};
//执行说话的函数
//地址早绑定 在编译阶段确定函数地址
//如果想执行让猫说话，那么这个函数地址就不能提前绑定，需要再运行阶段进行绑定，地址晚绑定
void doSpeak(Animal &animal){ // Animal & animal = cat
    animal.speak();
}
void test01(){
    Cat cat;
    doSpeak(cat);
    Dog dog;
    doSpeak(dog);
    cout << sizeof(Animal) << endl;
}
int main(){
    test01();
    return 0;
}
//原理剖析：
/*
Animal类内部结构:
    vfptr->vftable(虚函数表指针)
        v - virtual
        f - function
        ptr - pointer
    vftable:(表内记录虚函数的地址)
        v - virtual
        f - function
        table - table
        具体内容:
            &Animal::speak //虚函数的内部地址
Cat类内部结构:
    vfptr->vftable:
    &Animal::speak
    //当子类重写父类虚函数时候，子类中的虚函数类 内部 会替换成 子类的虚函数地址
    //覆盖后的虚函数表为:
    vftable:
        &Cat::speak

    //当父类的指针或者引用指向子类对象的时候，就发生了多态
    //Animal & animal = cat;
    //animal.speak();
*/