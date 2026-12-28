#include <iostream>
using namespace std;

/*class emp
{
    int id;
    int salary;
    public:
    void setID();
    void getID();
};

void emp::setID()
{
    salary=122;
    cout<<"Enter the ID of the employee"<<endl;
    cin>>id;
}

void emp::getID()
{
    cout<<"The ID of the employee is "<<id<<endl;
}*/

class complex
{
    int real;
    int imag;

public:
    void setdata(int , int );
    void sum(complex , complex);
    void display();
};

void complex::setdata(int v1, int v2)
{
    real = v1;
    imag = v2;
}

void complex::sum(complex o1 , complex o2)
{
    real = o1.real + o2.real;
    imag = o1.imag + o2.imag;
}

void complex::display()
{
    cout << real << "+" << imag << "i" << endl;
}

int main()
{
    // emp e1,e2,e3,e4;//for many employee array is used

    // emp e[4];//array of object
    // for (int i = 0; i < 4; i++)
    //{
    /* code */
    // e[i].setID();
    // e[i].getID();
    //}*/
    complex c1, c2, c3;
    c1.setdata(2, 3);
    c1.display();
    c2.setdata(4, 5);
    c2.display();
    c3.sum(c1, c2);
    c3.display();

    return 0;
}
// 8min