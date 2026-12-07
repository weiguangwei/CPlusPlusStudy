#include <iostream>
#include <string>
using namespace std;
class Phone{
public:
    string m_Pname;
    Phone(string pName){
        cout << "手机构造函数的调用" << endl;
        m_Pname = pName;
    }
};
class Person{
public:
    Person(string name,string pName): m_Name(name),m_Phone(pName) {
        cout << "人的构造函数的调用" << endl;
    }
    string m_Name;
    Phone m_Phone;
};
void test01(){
    Person p("张三","三星");
    cout << p.m_Name << " " << p.m_Phone.m_Pname << endl;
}
int main(){
    test01();//当其他类对象作为奔雷成员的时候，先构造其他类的对象，再构造自身
    //析构函数则相反
    return 0;
}