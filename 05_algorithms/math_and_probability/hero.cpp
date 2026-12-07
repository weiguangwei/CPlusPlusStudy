#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
#include <string>
using namespace std;
struct Hero{
    string name;
    int age;
    string sex;
};
//冒泡排序实现年龄升序排列
void bubbleSort(struct Hero heroArray[],int len){
    for (int i = 0;i< len -1;i++){
        for (int j = 0;j < len - i - 1;j++){
            if (heroArray[j].age > heroArray[j+1].age){
                struct Hero temp = heroArray[j];
                heroArray[j] = heroArray[j+1];
                heroArray[j+1] = temp;
            }
        }
    }
}
void printInfo(struct Hero heroArray[],int len){
    for (int i = 0;i < len; i++){
        cout << "姓名:" << heroArray[i].name << " 年龄:" << heroArray[i].age << " 性别：" << heroArray[i].sex << endl; 
    }
}
int main(){
#ifdef _WIN32
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    Hero heroArray[5]{
        {"刘备",23,"男"},
        {"关羽",22,"男"},
        {"张飞",20,"男"},
        {"赵云",21,"男"},
        {"貂蝉",19,"女"}
    };
    int len = sizeof(heroArray) / sizeof(heroArray[0]);
    printInfo(heroArray,len);
    bubbleSort(heroArray,len);
    printInfo(heroArray,len);
    return 0;
}