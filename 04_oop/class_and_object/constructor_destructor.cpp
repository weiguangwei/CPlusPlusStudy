#include <iostream>
using namespace std;
class Complex{
public:
    Complex(int p,int g):c_Num(p),c_Index(g){
        cout << "这是一个构造函数" << endl;
    }
    ~Complex(){
        cout << "这是一个析构函数" << endl;
    }
private:
    int c_Num;
    int c_Index;




};
void test01(){
    Complex c1(20,30);
}
int main(){
    test01();
    return 0;
}//构造函数只调用一次析构函数一定调用一次