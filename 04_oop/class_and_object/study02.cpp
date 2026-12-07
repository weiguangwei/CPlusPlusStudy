#include <iostream>
using namespace std;
int main(){
        int  a = 10;
        int& r1 = a;
        cout << r1 << endl;
//     判断并说明理由：下面哪些写法正确，哪些错误？

// cpp
// int a = 10;//成功
// int& r1 = a; //
// int& r2;
// int& r3 = 20;
// const int& r4 = 20;
// int* p = &a;
// int& r5 = *p;
// 写一个函数 void addOne(int& x)，再写一个函数 void print(const int& x)。在 main 中定义变量并调用这两个函数。然后回答：为什么 print 的参数用 const int& 比较合适？

// 阅读下面代码，回答问题但不要运行：

// cpp
// int& getRef() {
//     int x = 5;
//     return x;
// }

// int main() {
//     int& r = getRef();
//     return 0;
// }
// 问题：这段代码是否存在风险？风险来自哪里？如果改成返回 int 或返回传入参数的引用，分别有什么变化？

// 设计一个 ArrayWrapper 类，内部用一个动态 int 数组保存若干整数。要求：

// 构造函数分配内存；

// 析构函数释放内存；

// 提供 int& at(int index) 和 const int& at(int index) const 两个版本；

// 在 main 中用普通对象和 const 对象分别调用 at，观察并说明两个版本分别被谁调用。

// D. 综合题
// 写一个函数模板或普通函数，要求既能接收普通变量，也能接收 const 变量，并说明参数应该怎样设计比较安全。题目只要求写出函数声明和调用示例，不要求解释答案。

// 综合设计：定义一个 Counter 类，包含一个计数变量。要求：

// 提供 increment() 增加计数；

// 提供 const 成员函数 getValue() 读取计数；

// 提供一个函数 void reset(Counter& c) 将计数清零；

// 提供一个函数 void printCounter(const Counter& c) 输出计数；

// 在 main 中创建对象并调用以上函数。
// 写完后自己检查：哪些地方必须用引用？哪些地方应该用 const 引用？
    return 0;
}