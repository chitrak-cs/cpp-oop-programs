#include<iostream>
using namespace std;
/*
//inline function saves compilation time for small function
 int product(int a, int b)
{
    //dont use inline function when static variable is used
    static int c = 0;//This executes only once
    c= c+1;//for the next time the c value will be retained
    return a*b+c;
}
*/


float moneyreceived(int currentmoney , float factor =1.04)
{
    return currentmoney* factor;
}

int main(){
/*
int a,b;
cout<<"Enter two numbers: ";
cin>>a>>b;
cout<<"Product of "<<a<<" and "<<b<<" is "<<product(a,b)<<endl;
cout<<"Product of "<<a<<" and "<<b<<" is "<<product(a,b)<<endl;
cout<<"Product of "<<a<<" and "<<b<<" is "<<product(a,b)<<endl;
cout<<"Product of "<<a<<" and "<<b<<" is "<<product(a,b)<<endl;
cout<<"Product of "<<a<<" and "<<b<<" is "<<product(a,b)<<endl;
cout<<"Product of "<<a<<" and "<<b<<" is "<<product(a,b)<<endl;
*/
cout<<"Enter current money: ";
float currentmoney;
cin>>currentmoney;
cout<<"if you have "<<currentmoney<< "Rs in your bank account you will recieve "<<moneyreceived(currentmoney)<<"rs after one year"<<endl;//default argument will be passed 
cout<<" FOr VIP if you have "<<currentmoney<<"Rs in your bank account you will recieve "<<moneyreceived(currentmoney,1.1)<<"rs after one year"<<endl;




    return 0;
}