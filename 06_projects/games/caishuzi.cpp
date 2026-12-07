#include <iostream>
#include <ctime>
using namespace std;
int main(){
    srand((unsigned int)time(NULL));//利用当前时间生成随机数，防止每次生成数一样
    // 1.系统生成随机数
    int num = rand() % 100 + 1;//(1-100的数)
    //2.玩家进行猜测
    cout << num << endl;
    // 3.判断玩家的猜测
    int val = 0;
    while(1){
        cin >> val;
        if(val > num) {
            cout << "猜大了" << endl;}
        else if (val < num) {
            cout << "猜小了" << endl;}
        else{ 
            cout << "猜对了" << endl;break;}
    }
    //while 先判断循环条件再执行循环语句
    //do while 先执行一次语句再执行循环语句
    num = 0;
    do{
        cout << num << endl;
        num ++;
    }while(num < 10);
    num = 0;
    do{
        cout << num << endl;
        num ++;
    }while(0);
}