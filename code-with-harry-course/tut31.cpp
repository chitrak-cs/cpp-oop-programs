#include<iostream>
using namespace std;

class complex
{
    int real,imag;
    public:
    complex(int,int);
    complex(int);
    complex();         //constructor overloading based on different arguments
    void display();
};

complex::complex(int a, int b)
{
    real=a;
    imag=b;
}

complex::complex(int a)   //same constructor but the argument is different constructor overloading
{
    real=a;
    imag=0;
}

complex::complex()
{
    real=0;
    imag=0;
}

void complex::display()
{
    cout<<real<<" + "<<imag<<"i"<<endl;
}


int main(){

complex c1(3,4);
c1.display();

complex c2(5);
c2.display();

complex c3;
c3.display();

return 0;
}