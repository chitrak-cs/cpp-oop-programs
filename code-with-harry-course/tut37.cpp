#include<iostream>
using namespace std;

class employee  //base class
{
    public:
    int id;
    float salary;
    employee(){};
    employee(int inpID)
    {
        id=inpID;
        salary=34;
    }
};

//derived class syntax
//class {{derived class name}} : {{visibility mode}} {{base claass name}};
/* notes
Default visibility mode is private
Public visibility mode: Public members of the base class becomes public member of the derived class
Private visibility mode: Public members of the base class becomes private member of the derived class 
THe private members of the base class is never inherited.
*/
class programmer:public employee
{
    public:
    programmer(int impid)
    {
        id = impid;
    }
    int language=9;
    void display()
    {
        cout<<"id is "<<id<<endl;
    }

};

int main(){
employee e1(1),e2(2);
cout<<"salary is "<<e1.salary<<endl;
cout<<"salary is "<<e1.salary<<endl;
programmer s(10);
cout<<s.language<<endl;
s.display();

return 0;
}