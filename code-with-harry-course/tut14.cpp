#include<iostream>
using namespace std;

struct employee    //by using typedef employee can be named other thing eg ep
{
    /* data */
    int eid;//4 bytes
    char favchar;//1 bytes
    float salary;//4 bytes    **hence total 9 bytes of memory will be used
};

union money
{
    /* data */
    int rice;
    char car;
    float pounds;  //here total 4 bytes(maximum memory) will be allocated
    // out of rice car pounds only one can be used at a time
};


int main(){
//structure is a user defined data type in which the elements can be different
struct employee chitrak;
chitrak.eid=2;
chitrak.favchar='c';
chitrak.salary=43889000;
cout<<"the value is "<< chitrak.eid<<endl;
cout<<"the value is "<< chitrak.favchar<<endl;
cout<<"the value is "<< chitrak.salary<<endl;
    return 0;
}