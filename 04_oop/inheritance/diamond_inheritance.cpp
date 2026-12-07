#include <iostream>
using namespace std;
//动物类
class Animal{
public:
    int m_Age;
};
//利用虚继承 解决菱形继承的问题
//在继承之前加上关键字virtual变成虚继承
//Animal类称为虚基类
//羊类
class Sheep :virtual public Animal{};
//驼类
class Tuo:virtual public Animal{};//vbptr: v -virtual b-base ptr-pointer 这是一个虚指针，指向了vbtable
//羊驼类
class SheepTuo :public Sheep,public Tuo{};
void test01(){
    SheepTuo st;
    st.Sheep::m_Age = 18;
    st.Tuo::m_Age = 28;
    cout << st.Sheep::m_Age << endl;
    cout << st.Tuo::m_Age << endl;
    //这份数据我们知道只要有一份就行，菱形继承导致数据有两份，资源浪费
}
int main(){
    test01();
    return 0;
}