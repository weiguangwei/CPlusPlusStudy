#include <iostream>
using namespace std;
int main(){
    //const修饰指针 --常量指针，const修饰指针
    //特点：指针的指向可以修改，指针指向的值不可以改
    //int a = 10;
    // int b = 10;
    //const int *p = &a;
    //*p = 20; 错误，指针指向的值不可以改
    //p = &b; 正确，指针指向可以改
        //指针常量const修饰常量
        //int * const p = a  表示创建一个指针常量p指向a
        //特点：指针的指向不可以改，指针指向的值可以改
        //*p = 20 正确，指向的值可以改
        //p = &b 错误，指指针的指向不能改
            //const修饰指针和常量
            //const int * const p = &a;
            //特点：指针的指向和指针指向的值不可以改
    return 0;
}