#include <iostream>
using namespace std;
int main(){
    //冒泡排序实现升序序列
    int arr[] = {4,2,0,5,7,1,3,8,9};
    int temp = 0;
    for (int i = 0; i < sizeof(arr)/sizeof(arr[0]);i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    //总共排序的个数等于元素的个数减一；对比的册数等于元素的个数减去轮数再减去一
    for (int i = 0; i < 9-1;i++){
        for(int j = 0; j<9-i-1;j++){
            if(arr[j] < arr[j+1]){
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    for (int i = 0; i < 9;i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}