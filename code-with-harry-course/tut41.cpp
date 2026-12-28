#include<iostream>
using namespace std;
 
//multiple inheritance
//syntax
//class derivedname: visibility mode base1 , visibility mode base 2   ***aslo other base can be added
class base1
{
    protected:
    int base1int;
    public:
    void setbase1int(int a)
    {
        base1int=a;
    }
};

/*
for the inherited derived class will something look like these
data member:
base1int--->protected
base2int--->protected

member function
setbase1int()--->public
setbase2int()--->public
display---->public
*/

class base2
{
    protected:
    int base2int;
    public:
    void setbase2int(int a)
    {
        base2int=a;
    }
};

class derived : public base1 , public base2
{
    public:
    void display()
    {
        cout<<"base1int="<<base1int<<endl;
        cout<<"base2int="<<base2int<<endl;
        cout<<"The sum of the values is "<<base1int + base2int<<endl;

    }
};

int main(){
derived d;
d.setbase1int(10);
d.setbase2int(20);
d.display();


return 0;
}