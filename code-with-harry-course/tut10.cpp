#include<iostream>
using namespace std;
int main()
{
    /*
       loops in  C++ 
       1.for loop 
       2.while looop
       3.do while loop
       Syntax for code
       for(initialization;condition;increment/decrement)
       {
       loop body (c++ CODE)
       }
    */
   for ( int i = 0; i <= 40; i++)
   {
    /* code */
    cout<<i<<endl;
   }
   
    
    /*
    While loop syntax
    while(condition)
    {
    loop body
    }

    */
   int n=0;
   while (n<=40)
   {
    cout<<n<<endl;
    n++;
   }
   /*
   syntax of do while loop
   do
   {
   loop body
   }
   while(condition);
   */
return 0;
}