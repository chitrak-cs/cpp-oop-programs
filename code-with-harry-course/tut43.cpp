#include<iostream>
using namespace std;

//ambiguity resolution in inheritance

class base1
{
    public:
    void greet()
    {
        cout<<"Hello"<<endl;
    }

};

class base2
{
    public:
    void greet()
    {
        cout<<"How are you"<<endl;
    }
};

class derived : public base1 , public base2{
    int a;
    public:
    void greet()
    {
        base1::greet();  //greet function of base 1 will be called
    }
};

class B
{
    public:
    void say()
    {
        cout<<"hello world"<<endl;
    }
};

class D: public B
{
    int b;
    public:
    void say()
    {
        cout<<"hello world from derived function"<<endl;  
    }
};

int main(){
    /*ambiguity 1
derived d;
d.greet(); //greet is ambiguous in this case
*/
//ambiguity 2
D d;
d.say(); //say is ambiguous in this case
//by default the ambiguity is resolved and the derived class function is called it overwrites the basee class function
return 0;
}