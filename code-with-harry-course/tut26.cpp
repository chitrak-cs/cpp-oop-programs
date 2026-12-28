#include<iostream>
using namespace std;

class complex
{
   int real,imag;
   public:
   void setnumber( int n1, int n2 )  //here no ; is needed
   {
    real=n1;
    imag=n2;
   }
   void display()
   {
    cout<<"Your number is "<<real<<" + "<<imag<<"i"<<endl;
   }
   friend complex sum(complex, complex);//friend function can access the data of the class
};

complex /*complex is used as void or int here*/ sum(complex o1, complex o2)
{
    complex o3;
    o3.setnumber((o1.real + o2.real),(o1.imag + o2.imag));
    return o3;
}


int main(){
complex c1,c2,c3;
c1.setnumber(3,4);
c2.setnumber(5,6);
c1.display();
c2.display();
c3=sum(c1,c2);
c3.display();

    return 0;
}
//properties of friend function
/*
1.Not in the scope of class
2.It cannot be called from the object of that class eg c1.sum is invalid statement
3.It can access the private data of the class
4.It can be declared inside the class or outside the class public or private

*/