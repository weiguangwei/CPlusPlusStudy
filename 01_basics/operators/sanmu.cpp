#include <iostream>
using namespace std;
int main(){
    //三目运算符 A ? B : C
    //如果A为真则输出B的结果，如果A为假则返回C的值
    int a = 10;
    int b = 20;
    int c = 0;
    c = (a > b ? a : b);
    cout << "c=" << c << endl;
    // (a < b ? a : b) = 100;
    (b > a ? a : b) = 100;
    cout << "a = " << a << endl;// a被赋予新的值
    cout << "b = " << b << endl;
    return 0;
}