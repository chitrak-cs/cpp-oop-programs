#include<iostream>
using namespace std;

class Base{
    public:
        void fun(){
            cout<<"Fun of the base"<<endl;
        }
};

class Derived : public Base{
    public:
        void fun(){
            cout<<"Fun of derived"<<endl;
        }
};

int main(){
    Derived d;
    Base *ptr = &d;
    Base *p = new Derived();
    ptr->fun();
    p->fun();
    return 0;
}