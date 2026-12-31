#include <iostream>
#include <string.h>
#include <algorithm>
#include <vector>
using namespace std;



//vector容器中存放自定义数据类型

class Person{
public:
    Person(string name,int age){
        this->m_Name = name;
        this->m_Age = age;
    }
    string m_Name;
    int m_Age;
};

void printPerson(Person p){
    cout << "姓名：" << p.m_Name << " 年龄" << p.m_Age << endl; 
}


void test01(){
    vector<Person> v;
    Person p1("aaa",10);
    Person p2("bbb",20);
    Person p3("ccc",30);
    Person p4("ddd",40);
    Person p5("eee",50);
    //向容器中添加数据
    v.push_back(p1);
    v.push_back(p2);
    v.push_back(p3);
    v.push_back(p4);
    v.push_back(p5);
    //遍历容器中的数据
    for(vector<Person>::iterator it = v.begin();it != v.end();it++){
        cout << (*it).m_Name << "    " << (*it).m_Age << endl;//解引用
    }
    for_each(v.begin(),v.end(),printPerson);
}


int main(){
    test01();
    return 0;
}