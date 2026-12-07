#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;
//继承中构造和析构顺序
//子类继承父类后，档创建子类对象，也会调用父类的构造函数
//先调用父类的构造再创建子类对象
class Base{
public:
    Base(){
        cout << "Base构造函数！" << endl;
    }
    ~Base(){
        cout << "Base析构函数！" << endl;
    }
};
class Son : public Base{
public:
    Son(){
        cout << "Son构造函数！" << endl;
    }
    ~Son(){
        cout << "Son析构函数！" << endl;
    }
};
void test01(){
    Son s;
}
int main(){
#ifdef _WIN32
SetConsoleCP(CP_UTF8);
SetConsoleOutputCP(CP_UTF8);
#endif
    test01();

    return 0;
}