#include<iostream>
using namespace std;


class complex
{
    int a,b;
    public:
    /*
    *************creating a constructor****************
    constructor is a special member function with the samee name as the class
    it is automatically invoked when an object is created
    it is used to initialize the object of its class
    */
   complex();//constructor declaration not return type is needed
   void display();
};


complex ::complex() //constructor does not need a retuen type **this is callead a Default constructor
{
    a=10;   //it is a type of initialisation of any object that will be created
    b=20;
}

void complex::display()
{
    cout<<"your number is "<< a <<" + "<< b<< "i "<<endl;
}

int main(){

complex c;
c.display();
    return 0;
}

/*
properties
1. constructor is invoked(run) automatically when an object is created
2. constructor does not have any return type
3. It should be declared in the public section of the class
4. It should have the same name as the class
5. We cannot refer to their address 
*/