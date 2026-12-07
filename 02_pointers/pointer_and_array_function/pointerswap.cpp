#include <iostream>
using namespace std;
int main(){
    int a = 30;
    int *p1 = &a;
    cout << "a的地址" << p1 << endl;
    cout << "a的值" << *p1 << endl;
    return 0;
}