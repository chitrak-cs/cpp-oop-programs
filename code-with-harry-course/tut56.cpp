#include<iostream>
using namespace std;
//Virtual Function

class base
{
    public:
    int var_base=1;
    virtual void display()   //virtual overwrites the default behavior and display of derived class will be executed
    {
        cout<<"1.Displaying Base class variable "<<var_base<<endl;
    }
};

class derived: public base
{
    public:
    int var_derived=2;
    void display()
    {
        cout<<"2.Displaying Base class variable "<<var_base<<endl;
        cout<<"2.Displaying Derived class variable ";
        cout<<var_derived<<endl;
    }
};
int main(){
base *bptr;
base b;
derived d;
bptr=&d; 
bptr->display();  //display of base class is run  without vitrual keyword
//with virtual keyword derived class is run

return 0;
}