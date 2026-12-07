#include <iostream>
using namespace std;
//交换函数
//1.值传递
//2.地址传递
//3.引用传递
void mySwap01(int a,int b){
    int c = a;
    a = b;
    b = c;
}//形参发生改变，实参没有
void mySwap02(int *a,int *b){
    int c = *a;
    *a = *b;
    *b = c;
}
void mySwap03(int &a,int &b){
    int c = a;
    a = b;
    b = c;
}
int main(){
    int a = 10;
    int b = 20;
    mySwap01(a,b);
    cout << a << "," << b << endl;
    mySwap02(&a,&b);
    cout << a << "," << b << endl;
    mySwap03(a,b);
    cout << a << "," << b << endl;
    return 0;
}