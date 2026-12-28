// Chitrak Betal

/*
PROBLEM STATEMENT:
Write a function void f(int) that prints “inside f(int)”. Call the function with actual argument of type: i) int, ii) char, iii) float and iv) double.
Add one more function f(float) that prints “inside f(float)”. Repeat the calls again and observe the outcomes.
*/

#include<iostream>

using namespace std;

void f(int a){
    cout<<"inside f(int)"<<endl;
}

void f(float a){
    cout<<"inside f(float)"<<endl;
}

int main(){
    int a = 1;
    char  b = 'a';
    float c = 10.0;
    double d = 3;
    f(a); // a is integer so integer funtion is called
    f(b); // char is promoted to int to match the argument
    f(c); // b is originally float
    // f(d) // this will give an error cause the double cannot be demoted to either float or int
}