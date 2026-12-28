#include<iostream>
using namespace std;

int main(){
//basic example of pointer
int a=10;
int *p=&a;  //pointer stores the address of a
cout<<"the value of a is "<<*p<<endl;
cout<<"the value of address is "<<p<<endl;

//New Keyword
int *p1=new int(40); //new keyword is used to allocate memory dynamically
cout<<"the value of p1 is "<<*p1<<endl;
cout<<p1<<endl;

int *arr= new int[3];
arr[0]=10;
//arr[1]=20;
*(arr+1)=20;
arr[2]=30;
//delete[] arr;
cout<<"the value of arr[0] is "<<arr[0]<<endl;
cout<<"the value of arr[1] is "<<arr[1]<<endl;
cout<<"the value of arr[2] is "<<arr[2]<<endl;

//Delete operator


return 0;
}