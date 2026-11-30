    #include <iostream>
    using namespace std;
//用法：C++中函数的形参列表里可以有占位参数，用来做占位，调用函数时必须填补该位置
    //语法：返回值类型 函数名（数据类型）{}

    //占位函数
    //占位参数还可以有默认参数
    void func(int a,int=10) {//多出来的int就是占位
        std::cout<<"this is func"<<endl;
    }
    int main() {

    func(3,10);//在下面在加一个整形 就可以用占位了。这里加的是10

        return 0;
    }