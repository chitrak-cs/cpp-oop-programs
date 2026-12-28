// Chitrak Betal

/*
PROBLEM STATEMENT:
Define functions f(int, int) and f (char, int). Call the functions with arguments of type (int, char), (char,char) and (float, float).
Observe and analyze the outcome.
*/

#include<iostream>
using namespace std;

int f(int a, int b){
    cout<<"First Function: f(int,int)"<<endl;
    return 0;
}

int f(char a, int b){
    cout<<"Second Function: f(char,int)"<<endl;
    return 0;
}

int main(){
    int x = 10;
    char y = 'y';
    char z = 'z';
    float a = 10.0;
    float b = 20.0;

    f(x,y);
    // originally f(int ,char) here the char is promoted to int and f(int,int) is being provoked

    f(y,y);
    // originally f(char char) here also one char is promoted to int and f(char,int) is being provoked

    // f(a,b); This will give an error
    // This is originally f(float,float) but float cannot be demoted to int hence is the error

    return 0;
}