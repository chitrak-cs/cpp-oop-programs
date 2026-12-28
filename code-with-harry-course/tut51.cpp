#include<iostream>
using namespace std;


class complex
{
    int real,imag;
    public:
    void getdata();
    void setdata(int , int);

};

void complex::getdata()
{
    cout<<"The real part is "<<real<<endl;
    cout<<"The imaginary part is "<<imag<<endl;
}

void complex::setdata(int a, int b)
{
    real=a;
    imag=b;
}
int main(){
//complex c;
//complex *ptr= &c;
complex *ptr= new complex;
//(*ptr).setdata(5,6); is exactly same as
ptr->setdata(5,6);     //-> operator is aslo for dereferencing
(*ptr).getdata();


//array of objects
complex *ptr1= new complex[3];
ptr1->setdata(6,7);
ptr1->getdata();
return 0;
}