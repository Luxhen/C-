#include <iostream>
using namespace std;
//满足条件:1.在同一作用域下  2.函数名相同  3.函数参数类型不停 或者个数不同 或者顺序不同
    void func() {
        std::cout<<"func的调用";
    }
    //1.都在全局作用域、函数都叫func、类型不同有“int 有double”、顺序不同 int和double交换位置
    void func(int a) {
        std::cout<<"func(int a)的调用！";
    }
void func(double a) {
        std::cout<<"func(double a)的调用！";
    }
//************************************************//
void func(int a,double b) {
        std::cout<<"func(int a,double b)的调用";
    }
void func(double a,int b) {
        std::cout<<"func(int a,double b)的调用";
    }
int main () {
//作用:函数名可以相同，提高复用性

    //func();普通
        //func(10);整数
            //func(3.14);浮点型（double）
                 func(10,3.14);

    return 0;
}