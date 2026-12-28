#include<iostream>
#include<fstream>
using namespace std;

/*
The useful claasses for working with files in C++ are:
1.fstreambase
2.ifstream--->derived from fstreambase
3.ofstream--->derived from fstreambase

In order to worl with files in C++ , you will have to open it 
1. using  the constructor
2. using the open() member function
*/

/*
read operation:
ifstream in(this.txt);
string s;
in<<s;   //just like cin but it will print only one word
getline(in,s) for whole

write operation
string s= this is to be written
ofstream out(this.txt);   here the out is the name of the object it can be anything
out<<s;  just like cout
*/

int main(){
    string s="Harry bhai";
//Opening files using constructor
ofstream o("sample60.txt"); //write operation
o<<s;

//opening files using constructor and reading it
ifstream i("sample60b.txt");  
string s1;
//i>>s1;  // only the first word is printed
getline(i,s1);  //read whole lines
cout<<"the string is "<<endl<<s1<<endl;

return 0;
}