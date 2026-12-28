#include<iostream>
using namespace std;

class simple
{
    int data1;
    int data2;
    public:
    simple(int , int);
    void printdata();
};

simple::simple(int a, int b=9)  //ocnstructor with default arguments
{
    data1=a;
    data2=b;
}

void simple::printdata()
{
    cout<<"The value of data1 is "<<data1<<endl;
    cout<<"The value of data2 is "<<data2<<endl;

}
int main(){

simple s1(10,20);  //It overwrites the b=9 value
s1.printdata();

simple s2(2);   //Here the default value of data 2 is already given in the constructor
s2.printdata();

return 0;
}