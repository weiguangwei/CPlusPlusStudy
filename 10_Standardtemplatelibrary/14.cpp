//实现一个通用的数组类
// 可以对内置数据类型以及自定义数据类型的数据进行存储
// 将数组中的数据存储到堆区
// 构造函数中可以传入数组的容量
// 提供对应的拷贝构造函数以及operator=防止浅拷贝问题
// 提供尾插法和尾删法对数组中的数据进行增加和删除
// 可以通过下标的方式访问数组中的元素
// 可以获取数组中当前元素个数和数组的容量

#include <iostream>
using namespace std;
#include "MyArray.hpp"
#include <string.h>

void printIntArray(MyArray<int> &arr){
    for(int i = 0;i < arr.getSize();i++){
        cout << arr[i] << endl;
    }
}

void test01(){
    MyArray<int> arr1(5);
    MyArray<int> arr2(arr1);
    // MyArray<int> arr3(100);
    // arr3 = arr1;
    for(int i = 0;i < 5;i++){
        arr1.Push_back(i);
    }
    for(int i = 0;i < 5;i++){
        arr2.Push_back(i);
    }
    cout << "arr1的打印输出" << endl;
    printIntArray(arr1);
    cout << "arr1的容量:" << arr1.getCapacity() << endl;
    cout << "arr1的大小为:" << arr1.getSize() << endl;
    cout << "arr2的打印输出" << endl;
    printIntArray(arr2);
    cout << "arr2的容量:" << arr2.getCapacity() << endl;
    cout << "arr2的大小为:" << arr2.getSize() << endl;
    cout << "arr2尾删后:" << endl;
    arr2.Pop_back();
    printIntArray(arr2);
    cout << "arr2的容量:" << arr2.getCapacity() << endl;
    cout << "arr2的大小为:" << arr2.getSize() << endl;

}
//测试自定义的数据类型
class Person{
public:
    Person(){};
    Person(string name,int age){
        this->m_Name = name;
        this->m_Age = age;
    }
    string m_Name;
    int m_Age;
};

void printPersonArray(MyArray<Person>&arr){
    for(int i = 0 ;i < arr.getSize();i++){
        cout << "姓名:" << arr[i].m_Name << " 年龄:" << arr[i].m_Age << endl;
    }
}

void test02(){
    MyArray<Person> arr(10);
    Person p1("孙悟空",999);
    Person p2("猪八戒",888);
    Person p3("唐僧",777);
    arr.Push_back(p1);
    arr.Push_back(p2);
    arr.Push_back(p3);
    printPersonArray(arr);
    cout << "arr2的容量:" << arr.getCapacity() << endl;
    cout << "arr2的大小为:" << arr.getSize() << endl;
}

int main(){
    test01();
    test02();
    return 0;
}