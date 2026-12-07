#include <iostream>
using namespace std;
int main(){
    //数组的特点
    //1.放在一块连续的内存空间
    //2.数组中每个元素都是相同数据类型
    // int arr[5]; int arr2[5] = {1.,20,30,40,50}
    // int arr3[] = {41,20,30}
    //定义数组的时候必须给一个长度


    //一维数组名称用途:
    //1.可以统计整个数组在内存中的长度
    //2.可以获取数组在内存中的首地址
    int arr[5] = {1,2,3,4,5};
    cout << "整个数组占用空间为：" << sizeof(arr) << endl;
    cout << "每个元素占用的内存空间为：" << sizeof(arr[0]) << endl;
    cout  << "数组中元素个数为:" << sizeof(arr) / sizeof(arr[0]) << endl;
    cout << "数组首地址为：" << arr << endl;//不加int则输出为一个十六进制的地址
    cout << "数组中第一个元素的地址为：" << &arr[0] << endl;//就是为首地址
    cout << "数组中第一个元素地址为" << &arr[1] << endl;//与首地址差4字节//数组不能直接赋值

    return 0;
}