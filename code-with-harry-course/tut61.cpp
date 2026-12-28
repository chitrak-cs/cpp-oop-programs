#include<iostream>
#include<fstream>

using namespace std;
//reading and writing in a file in C++
int main(){
    //conecting our file to out stream
ofstream out("sample60.txt");
cout<<"Enter your name"<<endl;
string name;
cin>>name;
//writing a string to the file
out<<"My name is " <<name<<endl;   //just like cout
out.close();


ifstream in("sample60.txt");
string s;
getline(in,s);
cout<<"The name got from file is"<<endl<<s<<endl;
in.close();
return 0;
}