#include <iostream>
using namespace std;

/*
case 1:
class B: public A{
};
Then the order of execution of constructor is first A then B(base class is executed first)

case 2:
class A: public B , public C{
};
Then the order of execution of constructor is first B then C then A(B is written first)

case 3:
class A: public B , public  virtual C{
};
Then the order of execution of constructor is first C then B then A(c is virtual base class)
*/

class base1
{
    int data1;

public:
    base1(int a)
    {
        data1 = a;
        cout << "base1 class constructor called" << endl;
    }
    void print1()
    {
        cout << "THe value of data1 is " << data1 << endl;
    }
};

class base2
{
    int data2;

public:
    base2(int a)
    {
        data2 = a;
        cout << "base2 class constructor called" << endl;
    }
    void print2()
    {
        cout << "THe value of data2 is " << data2 << endl;
    }
};

class derived : public base1, public base2  //order of constructor depends on this order
{
    int derived1,derived2;
    public:
    derived(int a, int b, int c, int d) : base1(a), base2(b)  //important syntax for initialisaton of value in the base class
    {
        derived1 = c;
        derived2 = d;
        cout<<"Derived class constructor is called"<<endl;
    }
    void printdata()
    {
        cout << "The value of derived1 is " << derived1 << endl;
        cout << "The value of derived2 is " << derived2 << endl;
    }
};

int main()
{
    derived d(1,2,3,4);
    d.print1();
    d.print2();
    d.printdata();
    return 0;
}