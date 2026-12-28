#include<iostream>

using namespace std;

class Complex{
    public:
        int real;
        int img;
        Complex(int r=0, int i=0){
            real = r;
            img = i;
        }
        friend Complex operator+(Complex c1, Complex c2);
};

Complex operator+(Complex c1, Complex c2){
    Complex temp;
    temp.real = c2.real + c1.real;
    temp.img = c1.img + c2.img;
    return temp;
}

int main(){
    Complex c1(4,5);
    Complex c2(1,2);
    Complex c3;
    c3 = c1 + c2;
    cout<<c3.real<<" +  "<<c3.img<<"i";
    return 0;
}