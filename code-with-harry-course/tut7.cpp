#include<iostream>
using namespace std;
int c=50;//Global variable
int main()
{
    int a,b,c;
    cout<<"Enter value of a"<<endl;
    cin>>a;
    cout<<"Enter value of b"<<endl;
    cin>>b;
    c=a+b;
    cout<<"the sum is "<<c<<endl;
    cout<<"the global variable c is "<<::c<<endl; //to print the global value scope resolution operator is used
// float g=34.4f Here f denotes the float By default 34.4 is long double
/*
*************Reference variable*************
Reference variable is a variable which is used to refer to another variable.
*/
float x=45;
cout<<x<<endl;
float &y=x; // y is used as a reference variable by using &
return 0;
}
/*
************ Type casting*************
Type casting is used to convert one data type to another data type.
int a=45;
float b=a; //implicit type casting
cout<<"the value of a is"<<(float)a;
cout<<"the value of a is"<<float(a); Both can be done
*/