#include <iostream>
using namespace std;
int main(){
    int MAX = 0;
    int arr[5] = {300,350,200,400,250};
    for (int i = 0; i < sizeof(arr) / sizeof(arr[0]) ; i++){
        cout << arr[i] << endl;
    }
    for (int x:arr){
        cout << x << endl;
    }

    return 0;
}