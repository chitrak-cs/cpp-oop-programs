#include<iostream>
using namespace std;

//multiple level inheritance example
class student
{
    protected:
    int rollno;
    public:
    void setrollno(int );
    void getrollno();


};

void student::setrollno(int r)
{
    rollno=r;
}

void student::getrollno()
{
    cout<<"Rollno is "<<rollno<<endl;
}

class exam:public student
{
    protected:
    float maths,phy,chem;
    public:
    void setmarks(float,float,float);
    void getmarks();
};

void exam::setmarks(float a, float b, float c)
{
    maths=a;
    phy=b;
    chem=c;
}

void exam::getmarks()
{
    cout<<"Marks in maths is "<<maths<<endl;
    cout<<"Marks in physics is "<<phy<<endl;
    cout<<"Marks in chemistry is "<<chem<<endl;

}

class result:public exam //example of multi level inheritance
{
    float percentage;
    public:
    void display();
};

void result::display()
{
    getrollno();
    getmarks();
    percentage=(maths+phy+chem)/3;
    cout<<"Percentage is "<<percentage<<"%"<<endl;
}

int main(){

    /*
    notes:
     For example inheritance  A----->B---->c
    1.A is the base class for B and B is the base class for C
    2. A---->B---->C is called Inheritance Path.
    */
    result r1;
    r1.setrollno(2);
    r1.setmarks(90,80,70);
    r1.display();
return 0;
}