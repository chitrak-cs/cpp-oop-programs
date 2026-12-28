#include<iostream>
using namespace std;


class bankdeposit
{
    public:
    int principal;
    int years;
    float rate;
    float returnvalue;
    //constructors are used that does not need any return type
    bankdeposit(int p,int y,float r); //here rate is used as a multiplier
    bankdeposit(){}; //this empty constructor is much needed for the compiler
    bankdeposit(int p,int y,int r);  //here rate is given is percentage
    void display();
};

bankdeposit::bankdeposit(int p, int y ,float r)
{
    principal=p;
    years=y;
    rate=r;
    returnvalue=principal;
    for(int i=1;i<=years;i++)
    {
        returnvalue=returnvalue*(1+rate);
    }
}

bankdeposit::bankdeposit(int p, int y ,int r)
{
    principal=p;
    years=y;
    rate=float (r)/100;
    returnvalue=principal;
    for(int i=1;i<=years;i++)
    {
        returnvalue=returnvalue*(1+rate);
    }
}

void bankdeposit::display()
{
    cout<<"Principle amount was"<<principal <<" . Return value after "<<years
    <<" years is "<<returnvalue<<endl;
}

int main(){
bankdeposit bd1, bd2,bd3;//Empty constructor is to be used to create the objects
int p,y;
float r;
int R;

cout<<"Enter the values of principal year and rate in flaot"<<endl;
cin>>p>>y>>r;
bd1=bankdeposit(p,y,r);
bd1.display();

cout<<"Enter the values of principle year and rate in percentage"
<<endl;
cin>>p>>y>>R;
bd2=bankdeposit(p,y,R);
bd2.display();
// The compiler will use the flaot and int vallue given by the user in the runtime accordingly
return 0;
}