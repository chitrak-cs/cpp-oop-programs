/*
There are two type of header files
1. System header files: It comes with the compiler
For example: #include <stdio.h>
2. User defied header files: It is written by the programmer
For example: #include "myheader.h" This will produce an error if this myheader.h is not present in the 
current directory.
*/
#include <iostream>
using namespace std;
int main(){
    cout << "Hello, World!" << endl;
    cout<<"Logical operators"<<endl;
    int a = 5, b = 10, c = 15;
    cout <<"the value is "<<(a>b)<<endl;//it gives value as 1 or 0 as true false
    return 0;
    }
/*
operators :
1. Arithmetic operators
2. Relational operators
3. Logical operators && is and || is or ! is not
4. Assignment operators
5. Conditional operators
a++ means first print value of a then increament and ++a means print the value by adding 1
*/