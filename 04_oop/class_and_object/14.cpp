#include <iostream>
#include <string>
using namespace std;
class Building;
class GoodGay{
public:
    GoodGay();
    void visit();
    void visit2();
    Building * building;
};
class Building{
    //告诉编译器 GoodGay类下的visit成员函数中作为本类的好朋友，可以访问私有内容
    friend void GoodGay::visit();
public:
    Building();
public:
    string m_SittingRoom;
private:
    string m_BedRoom;
};
Building::Building(){
    m_SittingRoom = "客厅";
    m_BedRoom = "卧室";
}
GoodGay::GoodGay(){
    building = new Building;
}
void GoodGay::visit(){
    cout << "visit函数正在访问：" << building->m_SittingRoom << endl;
    cout << "visit函数正在访问：" << building->m_BedRoom << endl;
}
void GoodGay::visit2(){
    cout << "visit函数正在访问：" << building->m_SittingRoom << endl;
}
void test01(){
    GoodGay gg;
    gg.visit(); 
    gg.visit2();
}
int main(){
    test01();
    return 0;
}