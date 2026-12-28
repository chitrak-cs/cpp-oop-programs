#include<iostream>
#include<cmath>
using namespace std;


//create 2 classes 
/*
1. simple calculator-> Takes input of 2 numbers using a utility function +,-,*,/ and display
2. scientific calculator->perform any four scientific operation and display

create another class Hybrid calculator and inherit  it using these 2 classes


*/

class simplecalculator
{
    float a,b;
    public:
    void getdatasimple()
    {
        cout<<"Enter the first number"<<endl;
        cin>>a;
        cout<<"Enter the second number"<<endl;
        cin>>b;
    }
    void performancesimple()
    {
        cout<<"the value of a+b is "<<a+b<<endl;
        cout<<"the value of a-b is"<< a-b<<endl;
        cout<<"the value of a*b is"<<a*b<<endl;
        cout<<"the value of a/b is"<<float(a/b)<<endl;

    }
};

class scientificcalculator
{
    float a,b;
    public:
    void getdatascientific()
    {
        cout<<"Enter the first number"<<endl;
        cin>>a;
        cout<<"Enter the second number"<<endl;
        cin>>b;
    }
    void performancescientific()
    {
        cout<<"the value of cos(a) is "<<cos(a)<<endl;
        cout<<"the value of sin(b) is"<< sin(b)<<endl;
        cout<<"the value of exp(a) is"<<exp(a)<<endl;
        cout<<"the value of tan(a) is"<<tan(a)<<endl;

    }
};


class hybrid : public simplecalculator, public scientificcalculator
{

};

int main(){


hybrid h;
h.getdatasimple();
h.performancesimple();
h.getdatascientific();
h.performancescientific();
return 0;
}

