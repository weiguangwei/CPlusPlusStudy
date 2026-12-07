#include <iostream>
#define PI 3.14
#ifdef _WIN32
#include <windows.h>
#endif
#include <math.h>
using namespace std;
class Circle{
private:
    int c_x;
    int c_y;
    int c_r;
public:
    void setX(int x){
        c_x = x;
    }
    void setY(int y){
        c_y = y;
    }
    void setR(int r){
        c_r = r;
    }
    void detectPosition(int x,int y){
        double d = sqrt(pow(x-c_x,2)+pow(y-c_y,2));
        if (d == c_r){
            cout << "在圆上" << endl;
        }else if(d < c_r){
            cout << "在圆内" << endl;
        }else cout << "在圆外" << endl;
    }
};
int main(){
#ifdef _WIN32
SetConsoleCP(CP_UTF8);
SetConsoleOutputCP(CP_UTF8);
#endif
    Circle c;
    c.setX(1);
    c.setY(1);
    c.setR(1);
    c.detectPosition(1,1);
    c.detectPosition(0,0);
    c.detectPosition(1,0);
    return 0;
}