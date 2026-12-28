#include<iostream>
using namespace std;

int main(){
//cout<<"hello world";
/*
pointer is a data type which holds the address of other data types
*/
int a=10;
int *b=&a;//& means the address of the operator 
// otherwise use int *b; b=&a means b stores the address of a
cout<<"the address of a is "<<b<<endl;//this will print the address of a
cout<<&a<<endl;
//b is the pointer that stores the address of a
cout<<"the value at this adddres is "<<*b;//this will print the value of a
// * gives the value at (dereferencing opetator)
    return 0;
}