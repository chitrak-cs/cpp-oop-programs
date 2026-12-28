#include<iostream>
using namespace std;

class Parent{
    public:
        void fun1(){
            cout<<"fun1 of Base"<<endl;
        }
};


class Derived: public Parent{
    public:
        void fun2(){
            cout<<"fuc2 of Derived"<<endl;
        }
};

int main(){
    cout<<"Hello"<<endl;
    // Derived d;
    // d.fun1();
    // d.fun2();
    // Parent p;
    // p.fun1();

    Derived d;
    Parent *ptr = &d;
    ptr->fun1();
    return 0;
}