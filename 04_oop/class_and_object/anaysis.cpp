#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;



class Person{
public:
    /*
        构造函数，没有返回值，不用写void
        函数名与类名相同
        构造函数可以有参数，可以发生重载
        创建对象的时候构造函数会自动调用，而且只调用一次
    */
    Person(){
        cout << "Person构造函数的调用" << endl;
    }
    //析构函数
    ~Person(){
        cout << "Person构造函数的调用" << endl;
    }
    /*
        析构函数 进行清理的操作
        没有返回值  不写void
        函数名和类名相同  在名称前加~
    */
};

void test01(){
    Person p;//在栈上的数据，test01执行完毕后，释放这个对象
}
int main(){
#ifdef _WIN32
SetConsoleCP(CP_UTF8);
SetConsoleOutputCP(CP_UTF8);
#endif
    Person p;
    return 0;
}