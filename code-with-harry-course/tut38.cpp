#include <iostream>
using namespace std;

class base
{
    int data1; // not inheretable as it is private
public:
    int data2; // inheretable as it is public
    void setData();
    int getData1();
    int getData2();
};

void base::setData()
{
    data1 = 10;
    data2 = 20;
}

int base::getData1()
{
    return data1;
}

int base::getData2()
{
    return data2;
}


class derived : public base
{
    int data3; // not inheretable as it is private
    public:
    void process();
    void display();
};

void derived::process()
{
    data3 = data2 * getData1(); 
}

void derived::display()
{
    cout << "Value of data1 is " << getData1() << endl;  //as data1 is private for base class and cannot in inherited
    cout << "Value of data2 is " << data2 << endl;
    cout << "Value of data3 is " << data3 << endl;
}

int main()
{
    derived d;
    d.setData(); //setdata also become a public member for the derived class
    d.process();
    d.display();
    return 0;
}
//public members cannot be called outside the class but can be accessed by the other member function of that class