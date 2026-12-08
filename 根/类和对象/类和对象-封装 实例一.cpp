#include <iostream>
using namespace std;
const double PI=3.14;

//设计一个圆类，求圆的周长
//圆求周长的公式：2*PI*半径
//class代表一个类，类后面紧跟着的就是类名称
class Circle {
    ///访问权限
    ///公共权限
public:
    ///属性
    //半径
    int m_r;
    ///行为
    //获取 圆的周长
    double clarculateZC() {
        return 2*PI*m_r;
    }
};
int main () {
    //通过圆类 创建一个具体的圆 （对象）
    Circle c1;
    //给圆对象的属性进行赋值
    c1.m_r=10;
    //2*PI*m_r/<2*3.14*10>
    std::cout<<"圆的周长为："<<c1.clarculateZC();
    //实例化 （通过一个类 创建一个对象的过程）
    return 0;
}