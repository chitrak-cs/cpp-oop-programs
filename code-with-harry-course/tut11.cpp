#include<iostream>
using namespace std;

int main(){
for ( int i = 0; i <= 40; i++)
{
    //cout<<i<<endl;
    if(i==2)
    {
        break;
    }
    cout<<i<<endl;
}
//new loop
for ( int i = 0; i <= 5; i++)
{
    //cout<<i<<endl;
    if(i==2)
    {
        continue;//here 2 will be skiped
    }
    cout<<i<<endl;
}

    return 0;
}