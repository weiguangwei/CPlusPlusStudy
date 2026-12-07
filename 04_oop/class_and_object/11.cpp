#include <iostream>
using namespace std;

//函数重载的注意事项
//1.引用作为重载的条件
void func(int &a){
    cout << "func(int &a)调用" << endl;
}
void func(const int &a){
    cout << "func(const int &a)的调用" << endl;
}//加const只读不写
//2.函数重载碰到默认参数
void func2(int a){
    cout << "func2(int a)的调用" << endl;
}
void func2(int a,int b = 10){
    cout << "func2(int a,int b = 10)的调用" << endl;
}
int main(){
    int a = 10;
    func(a);//a可读可写
    func(10);
    // func2(a);
    // func2(10);//当函数重载碰到默认参数，就会发生二义性（出现歧义）
    return 0; 
}