#include<iostream>
using namespace std;
/*
template<class T1, class T2>
class name{
body
};
*/ 

template<class T1, class T2>  //template with multiple parameters
class myclass
{
    public:
    T1 data1;
    T2 data2;
    myclass(T1 a, T2 b)
    {
        data1 = a;
        data2 = b;
    }
    void display()
    {
        cout<<"the data is "<<this->data1<<endl<<this->data2<<endl;
    }
};
int main(){
    myclass <float,int> c(2.6,6);   //anything can be done to the data type
    c.display();
    
return 0;
}