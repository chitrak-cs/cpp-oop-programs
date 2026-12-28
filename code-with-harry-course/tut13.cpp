#include<iostream>
using namespace std;

int main(){
int marks[4]={23,44,56,78};
/*cout<<"marks[0] = "<<marks[0]<<endl;
cout<<"marks[1] = "<<marks[1]<<endl;
cout<<"marks[2] = "<<marks[2]<<endl;
cout<<"marks[3] = "<<marks[3]<<endl;
for ( int i = 0; i < 4; i++)
{
    cout<<"the value of student "<<i<<" is "<<marks[i]<<endl;
}

int i=0;
while (i<4)
{
    cout<<"the value of student "<<i<<" is "<<marks[i]<<endl;
    i++;
}

int i=0;
do
{
    cout<<"the value of student "<<i<<" is "<<marks[i]<<endl;
    i++;
} while (i<4);

for example array named marks  marks gives the address of the first member &marks is wrong
*/
cout<<"the address of first member is "<<marks<<endl;
int *p;
p=marks;//marks gives the address of the first element
cout<<"value of first member is "<<*p<<endl;
cout<<"value of second member is "<<*(p+1)<<endl;
cout<<"value of third member is "<<*(p+2)<<endl;
cout<<"value of fouth member is "<<*(p+3)<<endl;

/*
pointer arithmatics 
new address(p+i)=current address(p)+ i* size of(data type)
*/
    return 0;
}