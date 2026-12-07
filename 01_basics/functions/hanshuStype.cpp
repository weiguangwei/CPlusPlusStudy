#include <iostream>
using namespace std;
void test01();
void test02(int num);
int test03();
int test04(int a);
int main(){
    /*
    常见的函数央视有4种：
        1.无参无返
        2.有参无返
        3.无参有返
        4.有参有返
    */
    //1.无参无返
    test01();
    //2.有参无返
    test02(10);
    //3.无参有返
    int num1 = test03();
    cout << num1 << endl;
    //4.有参有返
    int num2 = test04(10000);
    cout << num2;
}
void test01(){
    cout << "this is test01" << endl;
}
void test02(int num){
    cout << "this is test02:" << num << endl;
}
int test03(){
    return 1000;
}
int test04(int a){
    cout << "this is a:" << a << endl;
    return a;
}