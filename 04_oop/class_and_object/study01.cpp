#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
#include <string>
#include <cstdlib>
using namespace std;
class MyRectangle{
	private:
		double length;
		double width;
	public:
		MyRectangle(double l,double w){
			length = l;//成员参数
			width = w;
		}
		double area() const{
			return length*width;
		}
    	double perimeter() const {
        	return 2*(length + width);
    	}
    	void print() const {
			cout << "长：" << length << "," << "宽：" << width << endl;
    	}
		void setL(double x){
			length = x;//等价于 this->length = x;，用this指针可以区分成员变量和参数 格式：this->name = name;this->成员变量（当前对象的name） = 函数参数（传进来的值）
		}
		void setW(double y){
			width = y;
		}
};
void swap01(int a,int b){
	int c = a;
	a = b;
	b = c;
}
void swap02(int *a,int *b){
	int c = *a;
	*a = *b;
	*b = c;
}
void swap03(int &a,int &b){
	int c = a;
	a = b;
	b = c;
}
void count(const int arr[],int size){
	int a,b,c;
	a = b = c = 0;
	for (int i = 0;i < size;i++){
		if (arr[i] > 0){
			a++;
		}else if (arr[i] < 0){
			b++;
		}else c++;
	}
	cout << "正数的个数为：" << a << endl;
	cout << "负数的个数为：" << b << endl;
	cout << "零的个数为：" << c << endl;
}
struct Student{
	string name;
	int id;
	double math;
	double english;
	double chinese;
};
double average_score(const Student &s){
	return (s.math+s.english+s.chinese)/3.0;
}
void studentSort(Student studentArray[], int size){
	for (int i = 0;i<size-1;i++){
		for (int j = 0;j < size-i-1;j++){
			if (average_score(studentArray[j]) < average_score(studentArray[j+1])){
				Student temp = studentArray[j];
				studentArray[j] = studentArray[j+1];
				studentArray[j+1] = temp;
			}
		}
	}
}
void printInfo(const Student* s, int size){
    const Student* p = s;
    for (int i = 0; i < size; i++){
        cout << "姓名：" << p->name << "\t";
        cout << "学号：" << p->id << "\t";
        cout << "数学成绩：" << p->math << "\t";
        cout << "英语成绩：" << p->english << "\t";
        cout << "语文成绩：" << p->chinese << "\t";
        cout << "平均成绩：" << average_score(*p) << "\t";
        cout << endl;
        ++p;
    }
}
int main(){
#ifdef _WIN32
SetConsoleCP(CP_UTF8);
SetConsoleOutputCP(CP_UTF8);
#endif
	int a = 10;
	int b = 20;
	swap01(a,b);//形参值变，原值不变
	swap02(&a,&b);
	swap03(a,b);
	//2.第二题是栈问题，栈里开辟的空间用完就会释放，即地址会被释放掉，所以不能返回x变量的地址
	int arr[] = {1,2,3,4,-5,-9,0,6,0,-8};
	int size = sizeof(arr) / sizeof(arr[0]);
	count(arr,size);//常量，可以控制数组内容保持不变
    Student students[] = {
        {"李四", 2, 20, 17, 99},
        {"张三", 1, 75, 25, 88}
    };
    int studentSize = sizeof(students) / sizeof(students[0]);
    studentSort(students, studentSize);
    printInfo(students, studentSize);
	MyRectangle R(4.0, 9.0);
	cout << "面积为：" << R.area() << endl;
	cout << "周长为：" << R.perimeter() << endl;
	R.print();
	/*
	阅读下面类定义，回答：哪些成员函数可以修改对象成员？哪些不能？this 指针在成员函数中指向什么？
	class A {
		public:
    	void f1();//我可以修改成员变量
    	void f2() const;//我承诺我不可以修改成员变量
	private:
    	int x;
	};
	*/
	system("pause");//或者改用cin.get()
	return 0;
}