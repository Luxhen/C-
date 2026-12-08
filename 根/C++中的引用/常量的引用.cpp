#include <iostream>
using namespace std;
//作用:常量引用主要用来修饰形餐，防止误操作《《《《

//打印数据
void shuju(const int &val) {//这就是实例。加入const不能修改了，下面06行报错了
    //val=1000;
    cout<<"val="<<val<<endl;
}

int main() {

    // int a=10;
    // //加上const之后 编译器将代码修改 int temp=10；改成 const int& ref=temp;
    // const int &ref=10;
    // ref=20;//加入const之后变为只读 不能修改

        int a=100;
    shuju(a);
    std::cout<<"a="<<a<<endl;
    return 0;
}