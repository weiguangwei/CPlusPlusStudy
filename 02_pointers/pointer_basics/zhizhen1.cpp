#include <iostream>
using namespace std;
int main(){
    //指针占多少内存空间
    //指针占的内存大小永远等于（多少位系统/8）个字节
    int a = 10;
    int *p = &a;
    cout << "sizeof (int p) = " << sizeof(p) << endl;
    cout << "sizeof(int *) = " << sizeof(int *) << endl;
    cout << "sizeof(float *) = " << sizeof(float *) << endl;
    cout << "sizeof(double *) = " << sizeof(double *) << endl;
    cout << "sizeof(char *) = " << sizeof(char *) << endl;
    return 0;
}