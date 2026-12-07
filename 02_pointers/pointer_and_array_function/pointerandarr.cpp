#include <iostream>
#include <windows.h>
using namespace std;
int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    int arr[10] = {1,2,3,4,5,6,7,8,9,10};
    cout << "第一个元素为：" << arr[0] << endl;
    int * p = arr;
    cout << "利用指针访问第一个元素：" << *p << endl;
    p++;//将指针向后移四个字节
    cout << "p向后移动四个字节，得到了第二个元素的值为：" << *p << endl;
    //利用指针遍历数组
    int *p2 = arr;
    for (int i = 0; i < 10;i++){
        cout << *p2 << endl;
        p2++;
    }
    return 0;
}