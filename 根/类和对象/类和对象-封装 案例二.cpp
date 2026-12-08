#include <iostream>
using namespace std;
//设计学生类

class Student {

    public: //公共权限
    //属性
    string name; //姓名
    int  m_iD; //学号
    //行为
    //显示姓名和学号
    void showStudent() {
        std::cout<<"姓名"<<name<<'\n'<<"学号"<<m_iD;
    }
};
int main () {

//创建一个具体的学生 实例化对象
    Student s1;
    //给S1对象属性赋值
    s1.name="张三";
    s1.m_iD=001;

    s1.showStudent();
    return 0;
}