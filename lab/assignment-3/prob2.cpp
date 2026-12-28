// Chitrak Betal

/* PROBLEM STATEMENT:
Write a function maxElement (a, b) that will return the reference of larger value. 
Store the returned information to x where x is a i) variable of type a or b, ii) variable referring to type of a or b.
In both the cases modify x. Check also the values of a and b.
*/

#include<iostream>
using namespace std;

// Return the reference of the larger variable
int& maxElement(int& a, int& b){
    if(a>b) return a;
    else return b;
}

int main(){
    int x;

    int a,b;
    cout<<"Enter 2 numbers:"<<endl;
    cin >> a >> b;

    x = maxElement(a,b);
    cout<<"By first method value of the larger variable is:"<<x<<endl;
    x = 100;
    cout<<"value of a,b,x after modification is:"<<a<<" " << b<<" " << x <<endl; // only x is modified here

    int& y = maxElement(a,b); // function returns a reference variable that is assigned to y
    cout<<"Value of larger varible is:"<<y<<endl;
    y=100;
    cout<<"Value of a, b, y after modification is:"<<a <<" "<< b <<" "<< y<< endl; // out of a and b the value of the larger one will be modified

    return 0;

}