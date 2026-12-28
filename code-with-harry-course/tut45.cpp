#include<iostream>
using namespace std;


/*
                 students
         test               sports
                 result
virtual base class students makes sure that its members are not repeteated in the class result 
*/

class student
{
    protected:
    int rollno;
    public:
    void setnumber(int a1)
    {
        rollno=a1;
    }
    void getnumber()
    {
        cout<<"your roll number is "<<rollno<<endl;
    }
};

class test : virtual public student   //syntax of virtual base class
{
    protected:
    float maths,phy,chem;
    public:
    void setmarks(float m1,float m2,float m3)
    {
        maths=m1;
        phy=m2;
        chem=m3;
    }
    void getmarks()
    {
        cout<<"your marks in maths is "<<maths<<endl;
        cout<<"your marks in phy is "<<phy<<endl;
        cout<<"your marks in chem is "<<chem<<endl;
    }
};

class sports : virtual public student
{
    protected:
    float score;
    public:
    void setscore(float s1)
    {
        score=s1;
    }
    void getscore()
    {
        cout<<"your score in sports is "<<score<<endl;
    }
};

class result : public test,public sports
{
    private:
    float total;
    public:
    void display()
    {
        total=maths+phy+chem+score;
        getnumber();
        getmarks();
        getscore();
        cout<<"your total marks is "<<total<<endl;
    }

};

int main(){
result r;
r.setnumber(20);  //without virtual base class 2 setnumber function will be created in result class that will create ambiguity
r.setmarks(90.4,80.8,70.1);
r.setscore(9.5);
r.display();

return 0;
}