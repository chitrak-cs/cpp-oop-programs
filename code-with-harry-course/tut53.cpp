#include<iostream>
using namespace std;


class A
{
    int a;
    public:
    void setdata(int a)
    {
       // a=a; //If name is same this will print garbage value
        this->a=a;  //THis is a keyword which is a pointer which points to the object which invokes the member function
    }
    void display()
    {
        cout<<"The value of a is "<<a<<endl;
    }
};
int main(){
 A a1,a2,a3;
 a1.setdata(10);
 a1.display();
return 0;
}