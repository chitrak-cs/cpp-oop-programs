//simple example of friend class
/*
#include<iostream>
using namespace std;

class y;
class x;


class x
{
    int data;
    public:
    void setvalue(int value)
    {
        data=value;
    }
    friend void add(x,y);
};

class y
{
    int num;
    public:
    void setvalue(int value)
    {
        num=value;
    }
    friend void add(x,y);
};

void add(x o1 , y o2)
{
    cout<<"summing data of x and y objects "<<o1.data + o2.num<<endl;
}

int main(){

x a1;
a1.setvalue(3);
y b1;
b1.setvalue(4);
add(a1,b1);
    return 0;
}
*/

//complex example of frined function
#include<iostream>
using namespace std;


class c1;
class c2; 

class c1
{
    public:
    int val1;
    void setvalue(int a)
    {
        val1=a;
    }
    void display()
    {
        cout<<"value of val is "<<val1<<endl;
    }
    friend void exchange(c1 &, c2 &);
};

class c2
{
    public:
    int val2;
    void setvalue(int a)
    {
        val2=a;
    }
    void display()
    {
        cout<<"value of val is "<<val2<<endl;
    }
    friend void exchange(c1 &, c2 &);
};

/// @brief 
/// @param x 
/// @param y 
void exchange(c1 & x, c2 & y) //for swaping the address is to be used
{
    int temp= x.val1;
    x.val1=y.val2;
    y.val2=temp;
}


int main(){

c1 a1;
c2 a2;
a1.setvalue(10);
a2.setvalue(20);
cout<<"before exchange"<<endl;
a1.display();
a2.display();
exchange(a1,a2);
cout<<"after exchange"<<endl;
a1.display();
a2.display();
    return 0;
}