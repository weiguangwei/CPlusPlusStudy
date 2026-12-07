#include <iostream>
using namespace std;
int main(){
    int a2 = 10;
    int b2 = ++a2 * 10;
    cout << "a2 = " << a2 << endl;
    cout << "b2 = " << b2 << endl;
    int a3 = 1120;
    int b3 = 11;
    a3 %= b3;
    cout << "a3 = " << a3 << endl;
    return 0;
}