#include<iostream>
using namespace std;

//destructor never takes a argument nor does it return any value
//destructor is called when the object is destroyed (the objecct is not required for compiler)
int count=0;
class num
{
    public:
    num()
    {
        count++;
        cout<<"Constructor is called "<<count<<endl;
    }
    ~num()  //destructor is called
    {
        cout<<"Destructor is called "<<count<<endl;
        count --;
    }
};
int main(){

cout<<"We are inside our main function"<<endl;
cout<<"creating first object"<<endl;
num n1;  //constructor 1 is called
{
    cout<<"Entering the block"<<endl;
    cout<<"Creating two more objects"<<endl;
    num n2,n3; //constructor 2 and 3 is called
    cout<<"Exiting the block"<<endl;
}  //on exiting the block whatever inside the block will be destroyed
//so destructor 3 and 2 is called 
cout<<"Back to main"<<endl;
//here destructor 1 is called
return 0;
}