#define _CRT_SELECT_NO_WARNINGS //必须放在编译器的第一行否则无法生效，这里是为了让编译器不再发出警告
#include <iostream>
#include <string>
using namespace std;
//成员属性设置私有
//1.可以自己控制读写权限
//2.对于写可以检测数据的有效性

//人类
class Person{
private:
    string m_Name;//可读可写
    int m_Age = 20;//只读
    string m_Idol;//只写
public:
    void setName(string name){
        m_Name = name;
    }
    string getName(){
        return m_Name;
    }
    void setAge(int age){
        if(age < 0||age>150){
            cout << "年龄不合法" << endl;
            return;
        }
        m_Age = age;
    }
    int getAge(){
        return m_Age;
    }
};
int main(){
    Person p;
    p.setName("惯用狼");
    // p.setIdol("瑶");
    cout << "姓名：" << p.getName() << endl;
    cout << "年龄" << p.getAge() << endl;
    p.setAge(140);
    cout << "年龄" << p.getAge() << endl;
    p.setAge(160);
    cout << "年龄" << p.getAge() << endl;
    return 0;
}