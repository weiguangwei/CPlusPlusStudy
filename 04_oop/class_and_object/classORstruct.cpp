#include <iostream>
using namespace std;
class C1{
    int m_A;//默认权限 是私有的
};
struct C2{
    int m_A;//默认权限是公共的
};
int main(){
    // C1 c1;
    // c1.m_A = 100;//在类外不可以访问
    C2 c2;
    c2.m_A = 1000;//在类外可以访问
    return 0;
}