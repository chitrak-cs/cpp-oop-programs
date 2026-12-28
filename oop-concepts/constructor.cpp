#include<iostream>

using namespace std;

class Rectangle{
    int length ;
    int breadth;
    
    public:
        Rectangle(){
            length = 1;
            breadth = 1;
        }

        Rectangle(int l, int b){
            setlength(l);
            setbreadth(b);
        }

        // copy constructor
        Rectangle(Rectangle &rect){
            length = rect.length;
            breadth = rect.breadth;
        }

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
    Rectangle r1(10,5);
    Rectangle *r2 = &r1;

    cout<<r2->area()<<endl;
    return 0;
}