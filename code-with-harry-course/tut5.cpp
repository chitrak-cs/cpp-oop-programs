#include<iostream>//basic input output stream 
//input stream for data from keyboard to main  memory and output stream for data main memory to display
using namespace std;
int main()
{
    int num1,num2;
    cout<<"Enter first number: ";//<<is called the incertion operator
    cin>>num1;//>> is the extraction operator
    cout<<"Enter second number: ";
    cin>>num2;
    cout<<"Sum of two numbers is: "<<num1+num2;
    return 0;
}
