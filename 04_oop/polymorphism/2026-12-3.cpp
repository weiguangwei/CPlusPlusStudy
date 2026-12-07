#include <iostream>
#include <string.h>
using namespace std;
//分别利用普通写法和多态技术实现计算器
class Calculator{
public:
    int getResult(string oper){
        if(oper == "+"){
            return m_Num1+m_Mum2;
        }
        else if(oper == "-"){
            return m_Num1-m_Mum2;
        }
        else if(oper == "*"){
            return m_Num1 * m_Mum2;
        }
        //如果想扩展新的功能，需求修改源码
        //真实开发中 提倡 闭源原则
        //开闭原则：对扩展进行开发，对修改进行关闭
    }
    int m_Num1;//操作数1
    int m_Mum2;//操作数2
};
void test01(){
    Calculator c;
    c.m_Mum2 = 10;
    c.m_Num1 = 10;
    cout << c.m_Num1 << "+" << c.m_Mum2 << "=" << c.getResult("+") << endl;
    cout << c.m_Num1 << "-" << c.m_Mum2 << "=" << c.getResult("-") << endl;
    cout << c.m_Num1 << "*" << c.m_Mum2 << "=" << c.getResult("*") << endl;
}
//多态实现计算器

//实现计算器抽象类
class AbstractCalculator{
public:
    virtual int getResult(){
        return 0;
    }

    int m_Num1;
    int m_Num2;
};
//加法计算器类
class AddCalculator:public AbstractCalculator{
public:
    int getResult(){
        return m_Num1+m_Num2;
    }
};
void test02(){
    //多态使用条件
    //父类指针或者引用指向子类对象
    //加法运算
    AbstractCalculator *abc = new AddCalculator;
    abc->m_Num1 = 10;
    abc->m_Num2 = 50;
    cout << abc->getResult() << endl;
    delete abc;
}
int main(){
    test01();
    test02();
    return 0;
}
//利用多态实现计算器
//多态好处
//1.组织结构清晰
//2.可读性强
//3.对于前期和后期扩展及维护性高