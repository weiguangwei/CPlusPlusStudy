#include <iostream>
#include <windows.h>
#include <math.h>
#include <vector>
using namespace std;
bool isshuixianhua(long long num,int N){
    vector<int> temp;
    long long s = 0;
    for (int i = 0; i < N; i++){
        if(i == 0){
            temp.push_back(num / (long long)pow(10,N-1));
        }else if(i == N-1){
            temp.push_back(num % 10);
        }else{
            temp.push_back((int)(num / (long long)pow(10, N-i-1)) % 10);
        }
    }
    for (int x : temp){
        s+=pow(x,N);
    }
    return s == num;
}
int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    int N;//N代表位数
    cout << "请输入位数" << endl;
    cin >> N;
    long long num = pow(10,N-1);
    do{
        if (isshuixianhua(num, N)) {
            cout << num << "是水仙花数" << endl;
        }
        num++;
    }while(num < (long long)pow(10,N));
    return 0;
}
//数值溢出问题解决方法
//1.#define int long long (若还要表示原来的int，需要使用signed代替表示int)
//2.
