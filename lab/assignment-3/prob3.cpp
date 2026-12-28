// Chitrak Betal

/*
PROBLEM STATEMENT:
Write a function that will have income and tax rate as arguments and will return tax amount.
In case tax rate is not provided it will be automatically taken as 10%. Call it with and without tax rate.
*/

#include<iostream>
using namespace std;

double function(double income, double tax = 10){ // default values of the income and tax is used if value is not passed in the argument
    return income * (tax/100);
}

int main(){
    double income;
    cout<<"Enter the value of income:";
    cin >> income;

    double tax;
    cout<<"Enter the value of tax";
    cin >> tax;

    cout<<"Calling the funciton without giving tax:"<<endl;
    cout<<function(income)<<endl; // tax will be 10
    cout<<"Calling the function with giving tax: "<<endl;
    cout<<function(income,tax)<<endl; // tax is defined
    return 0;
}
