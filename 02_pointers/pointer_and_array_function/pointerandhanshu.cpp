#include <iostream>
using namespace std;
void swap01(int a,int b);
void swap02(int *p1,int *p2);
int main(){
    //值传递
    int a = 10;
    int b = 100;
    swap01(a,b);
    cout << a << endl;
    cout << b << endl;
    //指针传递
    swap02(&a,&b);
    cout << a << endl;
    cout << b << endl;
    return 0;
}
void swap01(int a,int b){
    int temp = a;
    a = b;
    b = temp;
    cout << "swap01 a = " << a << endl;
    cout << "swap01 b = " << b << endl;
}
void swap02(int *p1,int *p2){
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
    cout << "swap02 a = " << *p1 << endl;
    cout << "swap02 b = " << *p2 << endl;
}