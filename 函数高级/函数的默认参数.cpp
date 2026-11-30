#include <iostream>
using namespace std;
//如果我们自己传入了数据，就用自己的数据 如果没有 用默认值
//语法：返回值类型 函数名 （形参=默认值）{}
int func(int a,int b=2,int c=3) {
    return a+b+c;
}



//注意事项：
//1.如果某个位置已经有了默认参数，那么从这个位置往后 从左到右必须要有这个默认值
    // int func2(int a,int b=10,int c) {//从左到右必须要写上 不写就报错
    //         return a+b+c;
    // }
//2.******如果函数的声明有默认参数，函数实现就不能有默认参数////////“声明和实现只能有一个有默认参数”*********(关键)
    int func2(int a=10,int b=10); // 声明
    int func2(int a,int b) {
    return a+b;
}
    int main() {

    std::cout<<func(1,3)<<'\n';
        std::cout<<func2(10);

    return 0;
}