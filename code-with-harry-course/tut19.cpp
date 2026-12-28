#include<iostream>
using namespace std;

int sum(int a, int b)
{
    return a+b;
}

int sum(int a, int b, int c)
{
    return a+b+c;
}
//function overloading

int main(){
    cout<<"the sum of 4 and 7 is "<<sum(4,7)<<endl;
    cout<<"the sum of 4 and 7 and 6  is "<<sum(4,7,6)<<endl;   //it will match the arguments

    return 0;
}