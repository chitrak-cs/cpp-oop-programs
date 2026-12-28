#include<iostream>
using namespace std;


class number
{
    int a;
    public:
    number(){
        a=0;
    }; //this empty constructor is needed for creating the objects
    number(int num)
    {
        a=num;
    }

    number(number &obj)  //**********copy constructor */
    {
        cout<<"Copy constructor is called"<<endl;
        a=obj.a;
    }

    void display()
    {
        cout<<"the number for this object is "<<a<<endl;
    }
};
int main(){
number x,y,z(5),z2;
x.display();
y.display();
z.display();
//z1 should exactly resemble z
//compiler uses a default copy constructor if no copy constructor is given
number z1(z);//copy ocnstructor is invoked
z1.display();
z2=z;//copy constructor is not invoked
z2.display();
number z3=z; //copy constructor is invoked
z3.display();
return 0;
}