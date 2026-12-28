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

class Cuboid: public Rectangle{ // child class
    int height;
    public:
        Cuboid(int h=1){
            height = h;
        }
        // using the inheritance of the constructors
        Cuboid(int l=1, int b=1, int h=1) : Rectangle(l,b) {
            height = h;
        }

        int getheight(){
            return height;
        }
                                  
        void setheight(int h){
            height = h;
        }

        int volume(){
            return getlength()*getbreadth()*height;
        }
};


int main(){
    cout<<"Hello"<<endl;
    Rectangle r1(10,5);
    Rectangle *r2 = &r1;

    Cuboid  c(3,2,1);
    cout<<c.volume();

    return 0;
}