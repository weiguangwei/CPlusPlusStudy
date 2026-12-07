#include <iostream>
using namespace std;
// 重载递增运算符

//自定义整型

class MyInteger{
public:
    friend ostream & operator<<(ostream & cout,MyInteger myint);
    MyInteger(){
        m_Num = 0;
    }
    //重载前置++运算符
    MyInteger& operator++(){//返回引用是为了一直对一个数据进行操作
        m_Num++;
        //再将自身做一个返回
        return *this;
    }
    //重载后置++运算符
    //这个int代表的是一个占位参数，用于区分前置和后置递增
    MyInteger operator++(int){//局部对象不能使用引用
        //先 记录当时结果
        MyInteger temp = *this;
        //后 递增
        m_Num++;
        //最后将记录结果做返回
        return temp;
    }

private:
    int m_Num;
};
//重载<<运算符

ostream & operator<<(ostream & cout,MyInteger myint){
    cout << myint.m_Num;
    return cout;
} 
void test01(){
    MyInteger myint;
    cout << ++(++myint) << endl;
    cout << myint << endl;
}
void test02(){
    MyInteger myint;
    cout << myint++ << endl;
    cout << myint << endl;
}
int main(){
    test01();
    test02();
    return 0;
}