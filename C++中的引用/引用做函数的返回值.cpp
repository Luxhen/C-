#include <iostream>
using namespace std;
//1.不要返回局部变量的引用
// void test01(){
//     int a=10;//局部变量存放在四区中 栈区
//     return a;
// }

    int& test02() {
    static int a = 10;
    return a;
}
int main () {
    //引用做函数的返回值
    int &ref = test02();

        std::cout<<ref<<endl;
        std::cout<<ref<<endl;
        test02()=1000;
        std::cout<<ref<<endl;
        std::cout<<ref<<endl;
    //2.函数的调用可以做为左值

    return 0;
}