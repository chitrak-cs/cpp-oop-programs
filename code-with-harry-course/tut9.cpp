/*
******** C++ control structure***********
1.Sequence structure (entry--->action 1----> action 2)
2.Selection structure(entry--->condition check--->action)
3.Loop structure(condition and loop)
*/
#include <iostream>
using namespace std;
int main()
{
    //cout<<"this is tutorial 9"<<endl;
    //switch case statement
    int age;
    cout<<"enter your age"<<endl;
    cin>>age;
    switch (age)
    {
    case 18:
    cout<<"you are 18"<<endl;
     break;
    case 22:
    cout<<"you are 22"<<endl;
    break;
    case 25:
    cout<<"you are 25"<<endl;
    break;
    default:
    cout<<"you are not 18,22,25"<<endl;
        break;
    }
    return 0;
}