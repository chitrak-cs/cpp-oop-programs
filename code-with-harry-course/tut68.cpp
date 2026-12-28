#include<iostream>
using namespace std;

template<class T>
class chitrak
{
    public:
    T data;
    chitrak(T a)
    {
        data=a;
    }
    void display();
};

//For the defination of display function
template<class T>
void chitrak<T>::display()
{
    cout<<data<<endl;
}


void func(int a)
{
    cout<<"I an first function"<<a<<endl;
}

template<class T>
void func(T a)//function overloading using template
{
    cout<<"I am the templatised function"<<a<<endl;
}

int main(){
chitrak<char> c('c');
c.display();
func(4);  //exact match takes the higher prority runs first then the template tries to match the type
return 0;
}