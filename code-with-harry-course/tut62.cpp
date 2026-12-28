#include<iostream>
#include<fstream>
using namespace std;

int main(){
    ofstream out; // out is the object of class ofstream
    out.open("sample60.txt");
    out<<"this is me"<<endl;
    out<<"this is me"<<endl;
    out<<"this is me"<<endl;
    out<<"this is me"<<endl;
    out.close();

    ifstream in;
    in.open("sample60.txt");
    string s;
    //getline(in,s);
    //cout<<s<<endl;
    //For all the lines
    while (in.eof()==0)   //eof charecter means the end of file while looop runs until it finds the last chareter
    {
        /* code */
        getline(in,s);
        cout<<s<<endl;
    }
    
    in.close();

return 0;
}