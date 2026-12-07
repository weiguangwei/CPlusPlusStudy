//类做友元
#include <iostream>
#include <string>
using namespace std;
class Building;//编译器我等会再写这个函数别给我报错
class GoodGay{
public:
    GoodGay();
    void visit();//参观函数 访问Building中的属性
    Building *building;
};
//类外写成员函数
class Building{
    friend class GoodGay;//GoodGay类是本类的好朋友
public:
    Building(); 
public:
    string m_SittingRoom;
private:
    string m_BedRoom;
};
//类外实现赋初值操作
Building::Building(){//Building作用域下赋予Building初值
    m_SittingRoom = "客厅";
    m_BedRoom = "卧室";
}
GoodGay::GoodGay(){
    //创建建筑物对象
    building = new Building;
}

void GoodGay::visit(){
    cout << "好基友类正在访问："<< building->m_SittingRoom << endl;
    cout << "好基友类正在访问："<< building->m_BedRoom << endl;
}
void test01(){
    GoodGay gg;
    gg.visit();
}
int main(){
    test01();
    return 0;
}