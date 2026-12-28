#include<iostream>

using namespace std;

class Parent{
    private: int a;
    protected: int b;
    public: int c;
        void funParent(){
            a = 10;
            b = 5;
            c  = 15;
        }
};

class Child:protected Parent{
    public:
        void funChild(){
            //a = 10;
            b = 5;
            c = 15;
        }
};

class GrandChild: public Child{
    public:
        void funGrandChild(){
           //a = 1;
            b = 2;
            c = 3;
        }
};

int main(){
    Child c;
    //c.a = 10;
    //c.b = 8;
    //c.c = 1;
}


