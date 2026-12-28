#include<iostream>
using namespace std;

/*


syntax for initialization list in constructor:
constructor (argumrnt-list): initialization section
{
   assignment + other code
}

example
*/
class A
{
    public:
    int a;
    int b;
    //A(int x, int y): a(y), b(y)
    //A(int x, int y): a(x+y),b(x-y)  //anything will work
    //A(int x, int y): a(x), b(y+a) //correct
    A(int x, int y): b(x), a(y) //also correct
    {
    cout << "A constructor called" << endl;
    }
};




int main(){
A obj(4,6);
cout<<"value of a is "<<obj.a<<endl;
cout<<"value of b is "<<obj.b<<endl;
return 0;
}