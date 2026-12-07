#include <iostream>
using namespace std;
#define PI 3.14
class Circle{
//访问权限
//属性:半径
//行为:计算圆周长
public:
    double r;
    double calculateCC(){
        return 2*PI*r;
    }
};

int main(){
    Circle cl;
    //给圆对象的属性进行赋值
    cl.r = 10;
    cout << "圆的周长为：" << cl.calculateCC() << endl;
    return 0;
} 