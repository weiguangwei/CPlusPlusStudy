#include <iostream>
using namespace std;
double birthday_common(int n);
int main(){
    //23人中至少两人生日相同的概率
    double p = birthday_common(23);
    cout << "23人中至少有两个人生日在同一天的概率为" << p << endl;
    return 0;
}
double birthday_common(int n){
    double prob = 1.0;
    //一年365天计算P
    for (int i = 0;i < n;i++) prob = prob * ((365.0 - i)/365.0);
    return 1 - prob;
}
