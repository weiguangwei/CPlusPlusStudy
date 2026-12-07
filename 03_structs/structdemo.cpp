#include <iostream>
#ifdef _WIN32 //实现在任意编译条件下，下面的代码都能正常运行
#include <windows.h>
#endif
#include <string>
using namespace std;
// 学校正在做毕设项目，每名老师带领5个学生，总共有3名老师，需求如下

// 设计学生和老师的结构体，其中在老师的结构体中，有老师姓名和一个存放5名学生的数组作为成员

// 学生的成员有姓名、考试分数，创建数组存放3名老师，通过函数给每个老师及所带的学生赋值

// 最终打印出老师数据以及老师所带的学生数据。
constexpr int STUDENT_COUNT = 5;//告诉我的环境这个可以在编译时求值

struct students{
    string name;
    int score;
};
struct teacher{
    string name;
    students sArray[STUDENT_COUNT];
};
void allocateSpace(struct teacher tArray[],int len){
    string nameSeed = "ABCDE";
    for (int i = 0;i < len;i++){
        tArray[i].name = "Teacher_";
        tArray[i].name += nameSeed[i];
        for (int j = 0;j < STUDENT_COUNT;j++){
            tArray[i].sArray[j].name = "Student_";
            tArray[i].sArray[j].name += nameSeed[j];
            // 演示分数，非真实成绩：60–74分。
            tArray[i].sArray[j].score = 60 + i * STUDENT_COUNT + j;
        }
    }
}
void printInfo(struct teacher tArray[],int len){
    for(int i = 0;i < len;i++){
        cout << "老师的姓名" << tArray[i].name << endl;
        for (int j = 0;j < STUDENT_COUNT;j++){
            cout << "学生的姓名" << tArray[i].sArray[j].name
                 << " 分数：" << tArray[i].sArray[j].score << endl;
        }
    }
}
int main(){
#ifdef _WIN32
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif //告诉电脑条件编译结束
    struct teacher teacherArray[3]{};
    int len = sizeof(teacherArray) / sizeof(teacherArray[0]);
    allocateSpace(teacherArray,len);
    printInfo(teacherArray,len);
    return 0;
}