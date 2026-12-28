#include<iostream>

using namespace std;

class Rectangle{
    int length ;
    int breadth;
    
    public:
        int area(){
            return length * breadth;
        }

        int perimeter(){
            return 2*(length+breadth);
        }

        void setlength(int l){
            if(l>=0) length = l;
            else length = 0;
        }

        void setbreadth(int b){
            if(b>=0) breadth = b;
            else breadth = 0;
        }

        int getlength(){
            return length;
        }

        int getbreadth(){
            return breadth;
        }
};

int main(){
    cout<<"Hello"<<endl;
    Rectangle r1,r2;
    r1.setlength(10);
    r1.setbreadth(5);
    cout<<r1.area()<<endl;
    return 0;
}