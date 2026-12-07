#include <iostream>
using namespace std;

//普通实现页面
// class Java{
// public:
//     void header(){
//         cout << "首页、公共课、登录、注册...(公共头部)" << endl;
//     }
//     void footer(){
//         cout << "帮助中心、交流合作、站内地图...（公共底部）" << endl;
//     }
//     void left(){
//         cout << "Java、Python、C++...（公共分类列表）" << endl;
//     }
//     void content(){
//         cout << "Java学科视频" << endl;
//     }
// };
// class Python{
// public:
//     void header(){
//         cout << "首页、公共课、登录、注册...(公共头部)" << endl;
//     }
//     void footer(){
//         cout << "帮助中心、交流合作、站内地图...（公共底部）" << endl;
//     }
//     void left(){
//         cout << "Java、Python、C++...（公共分类列表）" << endl;
//     }
//     void content(){
//         cout << "Python学科视频" << endl;
//     }
// };
// class CPP{
// public:
    // void header(){
    //     cout << "首页、公共课、登录、注册...(公共头部)" << endl;
    // }
    // void footer(){
    //     cout << "帮助中心、交流合作、站内地图...（公共底部）" << endl;
    // }
    // void left(){
    //     cout << "Java、Python、C++...（公共分类列表）" << endl;
    // }
    // void content(){
    //     cout << "C++学科视频" << endl;
    // }
// };

//继承的好处：减少重复代码
//语法： class 子类 ： 继承方式 父类
//子类 也称为派生类
//父类 也称为基类
class BasePage{
public:
    void header(){
        cout << "首页、公共课、登录、注册...(公共头部)" << endl;
    }
    void footer(){
        cout << "帮助中心、交流合作、站内地图...（公共底部）" << endl;
    }
    void left(){
        cout << "Java、Python、C++...（公共分类列表）" << endl;
    }
    void content(){
        cout << "C++学科视频" << endl;
    }
};

//Java页面
//从基类继承过来的表现其共性，而新增的成员体现其个性
class Java:public BasePage{
public:
    void content(){
        cout << "Java学科页面" << endl;
    }
};
//Python页面
class Python:public BasePage{
public:
    void content(){
        cout << "Python学科页面" << endl;
    }
};
//C++页面
class CPP:public BasePage{
public:
    void content(){
        cout << "C++学科页面" << endl;
    }
};
void test01(){
    cout << "Java下载视频页面如下：" << endl;
    Java ja;
    ja.header();
    ja.footer();
    ja.left();
    ja.content();
    cout << "---------------------------" << endl;
    Python py;
    py.header();
    py.footer();
    py.left();
    py.content();
    cout << "---------------------------" << endl;
    CPP cp;
    cp.header();
    cp.footer();
    cp.left();
    cp.content();
}
int main(){
    cout << "Java下载视频页面如下：" << endl;
    test01();
    return 0;
}