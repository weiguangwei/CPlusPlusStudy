#include <iostream>
using namespace std;
#include <string.h>

//string赋值的操作
/*
赋值的函数原型：
string & operator=(const char *s); //把char*当前类型字符串赋值给当前的字符串
string & operator=(const string &s);    //把字符串s赋值给当前字符串
string & operator=(char c); //字符赋值给当前字符串
string & assign(const char *s); //把字符串s赋值给当前字符串
string & assign(const char *s,int n);   //字符串前n个字符赋给当前的字符串
string & assign(const string &s);   //把字符串s赋值给当前字符串
string & assign(int n,int c);   //用n个字符c赋值给当前字符串


*/

void test01(){
    string s1;
    s1 = "hello world";
    cout << "s1=" << s1 << endl;
    string s2;
    s2 = s1;
    cout << "s2=" << s2 << endl;
    string s3;
    s3 = "a";
    cout << "s3=" << s3 << endl;
    string s4;
    s4.assign("helloWorld");
    cout << "s4=" << s4 << endl;
    string s5;
    s5.assign("helloWorld",5);
    cout << "s5=" << s5 << endl;
    string s6;
    s6.assign(s5);
    cout << "s6=" << s6 << endl;
    string s7;
    s7.assign(10,'a');
    cout << "s7=" << s7 << endl;
}
int main(){
    test01();
    return 0;
}