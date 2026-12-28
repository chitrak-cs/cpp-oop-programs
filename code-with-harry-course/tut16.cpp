#include<iostream>
using namespace std;

void swap(int a, int b) // this will not work as nothimg is being returned in the main function
{
    int temp;
    temp = a;
    a=b;
    b=temp;
}

//Call by reference using pointers
void swapPointer(int *a, int *b)
{
    int temp= *a;
    *a = *b;
    *b= temp;
}

//call by reference using C++ reference variables
void swapReference(int &a, int &b)
{
    int temp= a;
    a=b;
    b=temp;
}

int main(){
   int x=4, y=5;
   cout<<"The value of x is "<<x<<" the value of y is "<<y<<endl;
   //swap(x,y); will not work
   //swapPointer(&x,&y); will work
   swapReference(x,y); //Here x will be stored in &a and y in &b so address are stored 
   cout<<"The value of x is "<<x<<" the value of y is "<<y<<endl;  
    return 0;
}