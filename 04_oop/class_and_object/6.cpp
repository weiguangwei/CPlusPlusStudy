#include <iostream>
using namespace std;
// int& test01(){
//     int a = 10;
//     return a; //局部变量存放在栈区
// }
int& test02(){
    static int a = 10;
    return a;
}
int main(){
    // int& ref1 = test01();
    // cout << ref1 << endl;//第一次结果正确，是因为编译器做了保留，实际上第二次结果会错误，因为a的内存已经被释放
    int& ref2 = test02();
    cout << ref2 << endl;
    test02() = 1000;
    cout << ref2 << endl;
    return 0;
}