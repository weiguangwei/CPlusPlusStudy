#include <iostream>
using namespace std;
//public 公共权限 成员 类内可以访问，类外也可以访问
//protected 保护权限 成员 类内可以访问 类外不可以访问 在继承中父类的内容子类也可以访问
//private 私有权限 成员 类内可以访问 类外不可以访问 儿子不可以访问父亲的内容
class Person{
public:
    string p_Name;
protected:
    string p_Car;
private:
    int p_Password;
public:
    void func(){
        p_Name = '惯用狼';
        p_Car = "玛莎拉蒂";
        p_Password = 123456789;
    }
};
int main(){
    Person p1;
    p1.p_Name = "李四";
    // p1.p_Car = "奔驰";//保护权限的内容在类外不可以访问
    // p1.p_Password = 541;//私有权限内容在类外不可以访问
    return 0;
}