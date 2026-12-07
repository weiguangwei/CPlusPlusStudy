#include <iostream>
using namespace std;
int main(){
    //空指针
    //1.空指针用于给指针变量进行初始化
    // int *p = NULL;//现在指针指向地址编号为0的点，无法访问，因为0-255为系统地址内存，无法直接访问(权限不够)
    //2.野指针，指针变量指向非法的内存空间；
    // int *p = (int *)0x1100;
    // cout << *p << endl;
    return 0;
}