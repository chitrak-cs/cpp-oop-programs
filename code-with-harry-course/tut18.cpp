#include<iostream>
using namespace std;

int factorial(int n)
{
    if (n==0 || n==1)
    {
        /* code */
        return 1;
    }
    else if (n<0)
    {
        /* code */
        cout<<"wrong input";
        exit(1);

    }
    
    else
    return n*factorial(n-1); // recursive function
    
}

int fabo(int n)
{
    if (n==1 || n==2)
    {
        /* code */
        return 1;
    }
    else if (n<1)
    {
        cout<<"error";
        exit(1);
    }
    else
    return fabo(n-1)+fabo(n-2);
    
}

int main(){

int a;
cout<<"Enter the number"<<endl;
cin>>a;
//cout<<"Factorial of "<<a<<" is "<<factorial(a)<<endl;
cout<<"value  of "<<a<<" is "<<fabo(a)<<endl;
    return 0;
}