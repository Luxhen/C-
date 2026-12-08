    #include <iostream>
    using namespace std;
//  交换函数
    //1.值传递
void my01(int a,int b) {
    int temp=a;
    a=b;
    b=temp;
    // cout<<"swpa= "<<a<<endl;
    // cout<<"swpb= "<<b<<endl;
}
    //2.地址传递
void my02(int *a,int *b) {
    int temp=*a;
    *a=*b;
    *b=temp;
}
    //3.引用传递
void my03(int &a,int &b){   //引用写法
    int temp=a;
    a=b;
    b=temp;
}
    int main () {
    int a=10,b=20;

   //my01(a,b);//值传递。。形参不会修饰实参
    //my02(&a,&b);//地址传递。。形参会影响实参

        my03(a,b);//引用传递，形参也会修饰实参的
    cout<<"a= "<<a<<endl;
    cout<<"b= "<<b<<endl;
        return 0;
    }