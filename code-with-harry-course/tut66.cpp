#include<iostream>
using namespace std;

template<class T1=int ,class T2= float , class T3= char>
class harry
{
    T1 a;
    T2 b;
    T3 c;
    public:
    harry(T1 x ,T2 y, T3 z)
    {
        a=x;
        b=y;
        c=z;
    }
    void display()
    {
        cout<<"The value of a is "<<a<<endl;
        cout<<"The value of b is "<<b<<endl;
        cout<<"The value of c is "<<c<<endl;

    }
};
int main(){
harry <>h1(4,6.1,'r'); //if nothing is given then default value will be used
h1.display();
harry<float,char,char> h2(5.3,'t','e');  //Put the values accordingly
h2.display();
return 0;
}