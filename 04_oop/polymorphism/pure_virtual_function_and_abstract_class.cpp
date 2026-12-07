#include <iostream>
using namespace std;
//在多态中，通常父类中虚函数的实现是毫无意义的，主要都是调用子类重写的内容
//因此可以将虚函数改为纯虚函数
//纯虚函数语法：virtual 返回值类型函数名 (参数列表) = 0;
//当类中有了纯虚函数，这个类也称为抽象类


//抽象类特点
//无法实例化对象
//子类必须重写抽象类中的纯虚函数，否则也属于抽象类
class Base{
public:
    virtual void func() = 0;//这是一个纯虚函数
    //只要有一个纯虚函数，这个类称为抽象类
    //抽象类的特点：1、无法实例化对象
    //2、子类必须要重写父类中的纯虚函数，否则也属于抽象类
};
class Son:public Base{
public:
   virtual void func(){
    cout << "func函数调用" << endl;
   }
};
void test01(){
    // Base b;//抽象类无法实例化对象
    // new Base;//抽象类无法实例化对象
    // Son s;//子类必须要重写父类中的纯虚函数，否则也属于抽象类 
    Base *base = new Son;//new的哪个对象调用的就是哪个对象的函数
    base->func();
}
int main(){
    test01();
    return 0;
}