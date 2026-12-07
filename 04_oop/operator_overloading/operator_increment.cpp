#include <iostream>
using namespace std;

//重载递增运算符

//自定义整型
class Myinteger{
    friend ostream&operator<<(ostream& cout,Myinteger myint);
public:
    Myinteger(int num){
        m_Num = num;
    }

    //重载前置++运算符,返回引用是为了只对一个数据进行操作
    Myinteger& operator++(){
        //先进行++运算
        m_Num++;
        //再将自身做返回
        return *this;
    }
    //重载后置++运算符
    //int代表的是一个占位参数，用于区分前置和后置
    //前置递增返回引用，后置递增返回值
    Myinteger operator++(int){
        //先记录当时结果
        Myinteger temp = *this;
        //后递增
        m_Num++;
        //最后将记录结果做返回
        return temp;
    }
private:
    int m_Num;
};
//重载左移运算符
ostream&operator<<(ostream& cout,Myinteger myint){
    cout << myint.m_Num;
    return cout;
}
void test01(){
    Myinteger myint(3);
    cout << ++myint << endl;
}
void test02(){
    Myinteger myint(9);
    cout << myint++ << endl;
    cout << myint << endl;
}
int main(){
    test01();
    test02();
    return 0;
}