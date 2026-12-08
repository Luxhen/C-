    #include <iostream>
    using namespace std;
void fan(int& ref) {
    ref=100;
}
    int main () {

       int a=10;
        int&ref=a;
        ref=20;

        cout<<ref<<endl;
    std:cout<<"a:"<<a<<endl;
    fan(a);
        return 0;
    }
//引用的本质就是一个“”指针常量
//引用一旦初始化后，就不可以发生改变