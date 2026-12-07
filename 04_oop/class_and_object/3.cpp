#include <iostream>
using namespace std;
int *func(){
    //利用new关键字可以将数据开辟到堆区
    int *p = new int(10);//利用new创建的数据，会返回该数据对应的类型指
    return p;
}
void test01(){
    int *p = func();
    cout << *p << endl;//堆区的数据由程序员管理开辟，程序员管理释放
    //如果想释放堆区的数据，用delete释放
    delete p; 
}
void test02(){
    //创建10整型数据的数组，在堆区
    int *arr = new int[10];
    for (int i = 0;i<10;i++){
        arr[i] = i + 100;
    }
    for (int i = 0;i<10;i++){
        cout << arr[i] << endl;
    }
    //释放堆区数组
    //释放数组的时候 要加[]才可以
    delete[] arr;
}
int main(){
    //堆区：由程序员分配释放，若程序员不释放，程序结束时由操作系统回收
    //在C++中主要利用new在堆区中开辟内存
    //在堆区开辟数据
    test01();
    test02();
    //引用：给变量起别名，相当于a里面存放的是10，起一个b变量去作为别名引用这个10
    //语法：数据类型 & 别名 = 原名
    int a = 10;
    //创建引用
    //1.引用必须初始化
    //2.引用一旦初始化后，就不可以更改
    int &b = a;
    cout << b << endl;
    b = 20;
    cout << b << endl;
    cout << a << endl;
    return 0;
}