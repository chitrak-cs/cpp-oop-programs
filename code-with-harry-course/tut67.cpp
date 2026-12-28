#include<iostream>
using namespace std;

/*
float functionavg(int a, float b)
{
    float avg=(a+b)/2;
    return avg;
}
*/
//for removing the int float problem everytime we use the template
template<class T1=int, class T2=int>
float funcaverage(T1 a, T2 b)
{
    float avg=(a+b)/2.0; //2.0 so that two ints do not give an integer division
    return avg;
    }


template<class T>
void swap(T &a, T &b)
{
    T temp=a;
    a=b;
    b= temp;
}
int main(){
float f;
f=funcaverage(4,7);
cout<<"The average of the numbers is "<<f<<endl;
int x=5, y=7;
    ::swap(x,y); //:: calls our swap, as std also has a swap
    cout<<x<<y<<endl;
return 0;
}