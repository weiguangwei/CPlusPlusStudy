#include <iostream>
using namespace std;
// int & test01(){
//     int a = 10;
//     return a;
// }//引用不可以返回局部变量
int &test02(){
    static int a = 10;//静态变量存放在全局区，由操作系统同意回收
    return a;
}
int main(){
    //引用做函数的返回值
    //1.不要返回局部变量的引用
    // int & ref1 = test01();
    //2.函数的调用可以作为左值
    int &ref2 = test02();
    cout << ref2 << endl;
    test02() = 1000;//相当于a=1000
    cout << ref2 << endl;
    return 0;
}