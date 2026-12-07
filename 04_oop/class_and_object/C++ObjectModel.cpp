#include <iostream>
using namespace std;
/*
    成员变量和成员函数分开存储
    在C++中，类内的成员变量和成员函数分开存储
    只有非静态成员变量次啊属于类的对象上
*/
class Person {
public:
    Person(){
        mA = 0;
    }
    //非静态成员变量占对象空间
    int mA;
    //静态成员变量不占对象空间
    static int mB;
    //函数也不占对象空间，所有函数共享一个函数实例
    void func(){
        cout << "mA:" << this->mA << endl;//每一个非静态成员函数指挥诞生一份函数实例，
        //也就是说多个类型的对象会共用一块代码，那么如何区分那个对象调用这里呢
        //C++提供特殊的对象指针，this指针解决上述问题。this指针指向被调用的成员函数所属的对象
        //this指针是隐含每一个非静态成员函数内的一种指针
        //this指针不需要定义，直接使用即可
        //this指针的用途：
            //在形参和成员变量同名时，可用this来进行区分
            //在类的非静态成员函数中返回对象本身，可使用return *this
    }
};
// ★ 改动：补上静态成员 mB 的类外定义，否则一旦用到 mB 会链接错误
int Person::mB = 0;

class Person04{
public:
    Person04(int age){
        this->age = age;
    }
    int age;
    // ★ 改动：形参名从 p10 改成 other，避免和 test06 里的对象名混淆
    Person04 & addAge(Person04 & other){
        this->age += other.age;
        // ★ 改动：原注释“*this这里就是指的p10的本体”是错的，改成正确说明
        // this 指向调用这个函数的对象（即调用者），*this 就是调用者本体
        // 参数 other 才是传进来的那个对象；返回 *this 是为了支持链式编程
        return *this;
    }
};
void test06(){
    Person04 p9(40);
    cout << p9.age << endl;      // 40，p9 不会被 addAge 改动
    Person04 p10(40);
    //链式编程思想
    // ★ 改动：p10 = 40 + p9(40) + p9(40) = 120，p9 始终是 40
    cout << p10.addAge(p9).addAge(p9).age << endl;   // 120
}
void test01(){
    Person p;
    // ★ 改动：原注释讲“空对象占 1 字节”，但 Person 有 int mA，不是空对象
    // Person 有非静态成员变量 mA(int)，64 位下 int 占 4 字节，所以 sizeof = 4
    // 如果是一个没有任何成员的空类，sizeof 才是 1
    cout << "size of p =" << sizeof(p) << endl;   // 4
}
int main(){
    test01();//因为只有非静态成员变量占内存空间也就是mA(int)在64位编辑器中就是4位
    test06();
    return 0;
}