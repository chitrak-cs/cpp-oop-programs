/*
#include<iostream>
using namespace std;


class vector
{
    public:
    int size;
    int *arr;
    vector(int n)
    {
        size=n;
        arr= new int[size];

    }
    int dotproduct(vector v)
    {
        int d=0;
        for(int i=0;i<size;i++)
        {
            d=d+(*this).arr[i] * v.arr[i];  //this pointer points to the current object
            //or use
           // d=d+ this->arr * v.arr[i];
        }
        return d;
    }

};
int main(){
vector v1(3);
v1.arr[0]=4;
v1.arr[1]=2;
v1.arr[2]=1;
vector v2(3);
v2.arr[0]=1;
v2.arr[1]=2;
v2.arr[2]=3;
int a= v1.dotproduct(v2);
cout<<a<<endl;
return 0;
}
*/




//For implemention TAMPLATES

#include<iostream>
using namespace std;

template<class T>   //T can be replaced by anything
class vector
{
    public:
    int size;
    T *arr;
    vector(int n)
    {
        size=n;
        arr= new T[size];

    }
    T dotproduct(vector v)
    {
        T d=0;
        for(int i=0;i<size;i++)
        {
            d=d+(*this).arr[i] * v.arr[i];  //this pointer points to the current object
            //or use
           // d=d+ this->arr * v.arr[i];
        }
        return d;
    }

};
int main(){
vector <float> v1(3);
v1.arr[0]=4;
v1.arr[1]=0;
v1.arr[2]=1;
vector <float> v2(3);
v2.arr[0]=1.5;
v2.arr[1]=2;
v2.arr[2]=3.5;
float a= v1.dotproduct(v2);
cout<<a<<endl;
return 0;
}
