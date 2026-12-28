#include<iostream>
using namespace std;

class Employee
{
private:
    int a,b,c;
public:
    int d,e;
    void setdata(int a,int b,int c);
    void getdata();
};

void Employee::setdata(int a1, int b1, int c1)
{
    a=a1;
    b=b1;
    c=c1;
}

void Employee::getdata()
{
    cout<<"a="<<a<<endl;
    cout<<"b="<<b<<endl;
    cout<<"c="<<c<<endl;
    cout<<"d="<<d<<endl;
    cout<<"e="<<e<<endl;

}

int main(){

Employee e1;
e1.d=6;
e1.e=7; //as d and e are public they can be accessed directly
//e1.a=8 will show error as it is private and cannot be accessed directly
e1.setdata(1,2,3); //for access the private 
e1.getdata();
    return 0;
}