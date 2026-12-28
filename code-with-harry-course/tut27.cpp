#include<iostream>
using namespace std;

//forward declaration as complex is used in the calculator  class
class complex;

class calculator
{
    public:
    int add(int a, int b)
    {
        return (a+b);
    }
    int sumREALcomplex(complex , complex);  //defination is given later as complex is not yet declared
    int sumIMGcomplex(complex , complex);  //defination is given later as complex is not yet declared
};


class complex
{
    public:
   int real,imag;
   //individually declaring function as frined
   friend int calculator :: sumREALcomplex(complex,complex);
   friend int calculator :: sumIMGcomplex(complex,complex);
    //Declaring the entire class calculator as friend
    friend class calculator;

   void setnumber( int n1, int n2 )
   {
    real=n1;
    imag=n2;
   }
   void display()
   {
    cout<<"Your number is "<<real<<" + "<<imag<<"i"<<endl;
   }
};

int calculator::sumREALcomplex(complex o1, complex o2)
    {
        return (o1.real+o2.real);
    }

int calculator::sumIMGcomplex(complex o1, complex o2)
    {
        return (o1.imag+o2.imag);
    }

int main(){

complex c1,c2;
calculator c3,c4;
c1.setnumber(1,2);
c1.display();
c2.setnumber(3,4);
c2.display();
int res1 =c3.sumREALcomplex(c1,c2); //object is needed to call the function of a class
cout<<"the sum of the real part is "<<res1<<endl;
int res2= c4.sumIMGcomplex(c1,c2);
cout<<"the sum of the imaginary part is "<<res2<<endl;
    return 0;
}