#include <iostream>
using namespace std;

class Person{
public:
    Person(){
        cout << "Person无参构造（默认构造）函数调用" << endl;
    }//普通构造函数
    Person(int a){
        cout << "Person有参构造函数调用" << endl;
    }//普通构造函数
    ~Person(){
        cout << "Person析构函数调用" << endl;
    }//普通构造函数
    Person(const Person& p){
        age = p.age;//将传入的人身上的所有属性，拷贝到我身上
        cout << "拷贝构造函数的调用" << endl;
    }//拷贝构造函数
    int age;
};
//调用
void test01(){
    //括号法
    Person p;//不能加括号，如果加了括号，编译器就会以为是一个函数的声明
    Person p2(10);
    Person p3(p);
    //显示法
    Person p4;
    Person p5 = Person(20);//调用有参构造
    Person p6 = Person(p5);
    Person(30);//匿名对象 ：当前执行结束后，系统会立即回收掉匿名对象
    //不要利用拷贝构造函数 初始化匿名对象 Person(p3);编译器会认为Person(p3)等价于Person p3重定义就会发出语法错误
    //隐式转换法
    Person p7 = 10;//相当于写了Person p4 = Person(10) 有参构造
    Person p8 = p7;
}
int main(){
    /*
        两种分类方式：
            按参数分为：有参构造和无参构造
            按类型分为：普通构造和拷贝构造
        三种调用方式：
            括号法
            显示法
            隐式转换法
    */
   test01();
    return 0;
}