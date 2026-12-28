/*
scope of a variable is the region in code where the existance of variable is valid
local and global variable
local variable is defined inside a function or block
global variable is defined outside a function or block
data types are built-in , User defined and Derived
*/
#include <iostream>
using namespace std;
int glo=11; //Global variable
int sum()
{
    int a;
    cout<<glo<<endl;//as there is no local variable it uses the global variable
    return 0;
}
int main()
{
    int glo=20;
    int a = 10; // local variable
    //char takes only one charecter
    char b = 'a';
    cout << "Value of a is " << a << endl;
    cout<<"this is tutorial 4\n";
    cout<<"value of b is "<<b<<endl;
    cout<<glo<<endl;//it use the local variable due to its higher precidence
    sum();//it has to be defined earlier to be called in the main function
    return 0;
}
//local variable has higher precidance