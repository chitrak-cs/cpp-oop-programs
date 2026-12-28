#include<iostream>
using namespace std;

int sum(int a, int b) //a and b are formal parameters
{
    int c=a+b;
    return c;
}
int main(){
    int num1 , num2;
    cout<<"enter first number"<<endl;
    cin>>num1;
    cout<<"enter second number"<<endl;
    cin>>num2;
    //num1 and num2 are the actual parameters
    cout<<"THe sum of the numbers is "<<sum(num1 , num2)<<endl;//the sum will go into the function defined before

    return 0;
}