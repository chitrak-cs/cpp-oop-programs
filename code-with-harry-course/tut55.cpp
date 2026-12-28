#include<iostream>
using namespace std;

class base
{
    public:
    int var_base;
    void display()
    {
        cout<<"Displaying Base class variable "<<var_base<<endl;
    }
};

class derived: public base
{
    public:
    int var_derived;
    void display()
    {
        cout<<"Displaying Base class variable "<<var_base<<endl;
        cout<<"Displaying Derived class variable ";
        cout<<var_derived<<endl;
    }
};
int main(){
base * base_class_pointer;
base obj_base;
derived obj_derived;
base_class_pointer = &obj_derived;   //base class pointer can point to a derived class object

base_class_pointer->var_base = 3;
base_class_pointer->display();//binding is done with base class as the pointer is of base class
//base_class_pointer->var_derived=6; will throw an error 

derived *derived_class_pointer;
derived_class_pointer = &obj_derived; //derived class pointer can point to a derived class object
derived_class_pointer->var_derived=4;
derived_class_pointer->var_base=67;  //derived class can access base class members as it is publicaly inherited
derived_class_pointer->display();//binding is done with derived class as the pointer is of derived class
return 0;
}