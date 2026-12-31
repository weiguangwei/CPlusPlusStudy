//string字符串拼接

/*
函数原型:
string& operator+=(const char * str) //重载+=运算符
string& operator+=(const char c)    //重载+=运算符
string& operator+=(const string& str)   //重载+=运算符
string& append(const char *s)   //把字符串s连接到当前字符串的结尾
string& append(const char *s,int n) //把字符串s的前n个字符连接到当前字符结尾
string& append(const string &s) //同operator+=(const string &str)
string& append(const string &s,int pos,int n)//字符串s中从pos位置开始的n个字符连接到字符串的结尾


*/
#include <iostream>
using namespace std;
#include <string.h>
void test01(){
    string s1="我";
    s1 += "爱玩游戏";
    cout << "s1=" << s1 << endl;
    s1 += ':';
    cout << "s1=" << s1 << endl;
    string s2=" LoL";
    s1 += s2;
    cout << "s1=" << s1 << endl;

    string s3="I";
    s3.append(" love");
    cout << "s3=" << s3 << endl;
    s3.append(" game abcde",5);
    cout << "s3=" << s3 << endl;
    s3.append(s2);
    cout << "s3=" << s3 << endl;
    string s4="YesOK";
    s3.append(s4,0,3);
    cout << "s3=" << s3 << endl;
}

int main(){
    test01();
    return 0;
}