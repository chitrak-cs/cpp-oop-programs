/*
#include<iostream>
using namespace std;

class complex
{
    public:
    int real,imag;
    complex(int , int);
    void display();
};

complex::complex(int x , int y)  //parameterised constructor
{
    real = x;
    imag = y;
}


void complex::display()
{
    cout<<"your number is "<<real<<" + "<<imag<<"i"<<endl;
}
int main(){

    //implicit call 
    complex c1(4,6);

    //explicit call
    complex c2=complex(7,8);

    c1.display();
    c2.display();
    return 0;
}
*/



//new code
#include<iostream>
using namespace std;


class point
{
    int x, y;
    public:
    point(int, int);
    void display();
};

point::point(int a, int b)
{
    x = a;
    y = b;
}

void point::display()
{
    cout<<"your point is ("<<x<<","<< y<<")"<<endl;
}

int main(){

point p1(4,6);
point p2(7,7);
p1.display();
p2.display();
    return 0;
}
