// Chitrak Betal
// Problem Statement: Write a function swap (a, b) to interchange the values of two variables. Do not use pointers.

#include<bits/stdc++.h>
using namespace std;

// swaping the values of the variable using the reference pointers
void swap(int& a, int& b){
    int temp = a;
    a = b;
    b = temp;
}

int main(){
    int x,y;

    cout<<"Enter first number"<<endl;
    cin >> x;

    cout<<"Enter second number"<<endl;
    cin >>y;

    cout<<"The numbers after swaping is"<<endl;

    swap(x,y);

    cout<<"First Number = "<<x<<endl;
    cout<<"Second Number = "<<y<<endl;

    return 0;
}
