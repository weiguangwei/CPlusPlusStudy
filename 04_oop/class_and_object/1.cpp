#include <iostream>
using namespace std;
int g_a = 10;
int g_b = 10;
const int g_c = 10;
const int g_d = 10;
int main(){
    /*内存分区模型
    C++程序正在执行时，将内存大方向划分为4个区域
    1.代码区：存放函数体的二进制代码，由操作系统进行管理
    2.全局区：存放全局变量和静态变量以及常量
    3.栈区：由编译器自动分配释放，存放函数的参数值，局部变量等
    4.堆区：由程序员分配和释放，若程序员不释放，程序结束时由操作系统回收
    内存四区的意义：
        不同区域存放的数据，赋予不同的生命周期，给我们更大的灵活编程
    */
    
    //1.1 程序运行前
        //在程序编译后，生成了exe可执行程序，未执行的区域分为如下两个程序
        //代码区：（1）存放CPU执行的机器指令
        //       （2）代码区是共享的，共享的目的是对于频繁被执行的程序，只需要在内存中有一份代码即可
        //       （3）代码区是只读的，使其只读的原因是防止程序以外的修改了它的指令
        //全局区：
        //       （1）全局变量和静态变量存放在此
        //       （2）全局区还包含了常量区，字符串常量和其他常量也存放在此
        //       （3）该区域的数据在程序结束后由操作系统释放     
        //全局区中有全局变量、（static）静态变量、字符串常量、常量、const修饰的全局变量（全局常量）
        //常量区有const修饰的全局常量和字符串常量
        //不在全局区有：局部变量、const修饰的局部变量
        int a = 10;
        int b = 10;
        cout << "a=" << (long long) &a << endl;
        cout << "b=" << (long long) &b << endl;
        cout << "g_a" << (long long) &g_a << endl;
        cout << "g_b" << (long long) &g_b << endl;
        static int s_a = 10;
        static int s_b = 10;
        cout << "s_a=" << (long long) &s_a << endl;
        cout << "s_b=" << (long long) &s_b << endl;
        const string p_a = "hello";
        const int p_b = 20;
        cout << "p_a=" << (long long) &p_a << endl;
        cout << "p_b=" << (long long) &p_b << endl;
        cout << "g_c=" << (long long) &g_c << endl;
        cout << "g_d=" << (long long) &g_d << endl;
    
    return 0;
}