#include <iostream>
using namespace std;
//函数重载的注意事项
//1.引用作为重载的条件
void func(int &a) {
    std::cout<<"func(int &a)调用";
}
void func(const int &a) {
    std::cout<<"func(const int &a)调用";
}
//2.函数重载碰到默认参数
    void func2(int a,int b=10) {
        std::cout<<"func2(int a)的调用";
    }
void func2(int a=10) {
    std::cout<<"func2(double a)的调用";
}
int main() {
    // int a=10;
    // func(a);

    // func(10);
    func2(10);//当函数重载是碰到默认参数，出现二义性 报错。要避免这种情况

    return 0;
}