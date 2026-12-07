#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
#include <string>
using namespace std;
double birthdaynotCommon(double n);
//生日悖论是概率论中一个著名的问题，它指出在 23 个人中，至少有两人生日相同的概率超过 50%。这一结果与大多数人的直觉相悖，因此被称为 "悖论"。
signed main(){
#ifdef _WIN32
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    //求最少的人数使得生日相同的概率超过50%
    double n = 1;
    while(true){
        double p1 = birthdaynotCommon(n);
        if(p1>=0.5) break;
        n++;
    }
    cout << "至少两人生日相同的概率超过50%的最少人数为：" << n << endl;
    return 0;
}
double birthdaynotCommon(double n){
    double probability = 1.0;
    for (int i = 0; i < n;i++){
        probability *= (365.0-i) / 365.0;
    }
    return 1-probability;
}


