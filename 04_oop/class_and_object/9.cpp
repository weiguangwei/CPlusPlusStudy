#include <iostream>
using namespace std;
void func(int a,int){
    cout << "this is func" << endl;//目前阶段的占位参数我们还用不到，后面课程中会用到
}
void func2(int a,int = 10){
    cout << "this is func2" << endl;
}
int main(){
    func(10,10);
    func2(10);
    return 0;
}
