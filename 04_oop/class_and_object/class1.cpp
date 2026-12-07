// #define _CRT_SELECT_NO_WARNINGS
#include <iostream>
using namespace std;
class Cube{
private:
    double m_L;
    double m_W;
    double m_H;
public:
    void setWL(double l){
        m_L = l;
    }
    int getML(){
        return m_L;
    }
    void setWW(double w){
        m_W = w;
    }
    int getMW(){
        return m_W;
    }
    void setWH(double h){
        m_H = h;
    }
    int getMH(){
        return m_H;
    }
    int getsize(){
        return m_L*m_H*m_W;
    }
};
bool isEqual(Cube & a,Cube & b){//用引用的方式的话，编译器就不会再创建两个变量，而是直接引用已经存在的变量
    
}
int main(){
    Cube c;
    c.setWL(10);
    c.setWW(20);
    c.setWH(20);
    cout << c.getsize() << endl;
    return 0;
}
