#include <iostream>
#include <fstream>
#include <string>
using namespace std;

/*
读文件步骤如下：
1、包含头文件
#include <fstream>
2、创建流对象
ifstream ifs
3、打开文件并判断文件是否打开成功
ifs.open("文件路径",打开方式);
4、读方式
四种方式读取
5、关闭文件
ifs.close();
*/
void test01(){
    //第一种：ifs >> buf （按空格/换行分隔读取）
    {
        ifstream ifs;
        ifs.open("test.txt", ios::in);
        if(!ifs.is_open()){
            cout << "文件打开失败" << endl;
            return;
        }
        char buf[1024] = {0};
        while(ifs >> buf){
            cout << buf << endl;
        }
        ifs.close();
    }

    //第二种：ifs.getline(buf, sizeof(buf)) （按行读取到 char 数组）
    {
        ifstream ifs;
        ifs.open("test.txt", ios::in);
        if(!ifs.is_open()){
            cout << "文件打开失败" << endl;
            return;
        }
        char buf[1024] = {0};
        while(ifs.getline(buf, sizeof(buf))){
            cout << buf << endl;
        }
        ifs.close();
    }

    //第三种：getline(ifs, buf) （按行读取到 string）
    {
        ifstream ifs;
        ifs.open("test.txt", ios::in);
        if(!ifs.is_open()){
            cout << "文件打开失败" << endl;
            return;
        }
        string buf;
        while(getline(ifs, buf)){
            cout << buf << endl;
        }
        ifs.close();
    }

    //第四种：ifs.get() （逐字符读取，包括空格和换行）
    {
        ifstream ifs;
        ifs.open("test.txt", ios::in);
        if(!ifs.is_open()){
            cout << "文件打开失败" << endl;
            return;
        }
        char c;
        while((c = ifs.get()) != EOF){ // EOF end of file
            cout << c;
        }
        ifs.close();
    }
}

int main(){
    test01();
    return 0;
}