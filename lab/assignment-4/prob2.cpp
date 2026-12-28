// Chitrak Betal

/*
PROBLEM STATEMENT: 
Design a COMPLEX class, which will behave like normal integer with respect to
1. addition,
2. subtraction,
3. accepting the value and
4. Displaying the value.
*/

#include <bits/stdc++.h>
using namespace std;

// class Complex is defined that for the required operations
class Complex{
    // Attributes
    private:
        int real;
        int img;
    public:
        Complex(){ // default constructor
            real = 0;
            img = 0;
        }
        Complex(int x){
            real = x;
            img = 0;
        }   
        Complex(int x, int y){
            real = x;
            img = y;
        }

        // Overloading the operator to implement c1 + c2 operations
        Complex operator+(Complex c){
            Complex temp; // object initialized
            temp.real = real + c.real;
            temp.img = img + c.img;
            return temp; // object returned after operation
        }

        // Overloading the operator to implement c1 + c2 operations
        Complex operator-(Complex c){
            Complex temp; // object initialized
            temp.real = real - c.real;
            temp.img = img - c.img;
            return temp; // object returned after operation
        }

        // Frined function defined to overload the << and >> operator
        // ostream and istream object are defined in the ios header file and cannot be accessed directly
        friend ostream& operator<<(ostream& out,Complex& c); 
        friend istream& operator>>(istream& in,Complex& c);

};

// Friend funtion that can access the class Complex
ostream& operator<<(ostream& out,Complex& c){ 
    if(c.real == 0 && c.img == 0){
        out<<0;
    }
    else if(c.img == 0){
        out<<c.real;
    }
    else if(c.img == 1){
         out<<c.real<<"+"<<"i";
    }
    else if(c.img == -1){
        out<<c.real<<" "<<"-i";
    }
    else if(c.real == 0){
        out<<c.img<<"i";
    }
    else{
        if(c.img < 0){
            out<<c.real<<" "<<c.img<<"i";
        }
        else if(c.img > 0){
            out<<c.real<<"+"<<c.img<<"i";
        }
    }
    out<<endl;
    return out;
}

istream& operator>>(istream& in,Complex& c){
    in >> c.real >> c.img;
    return in;
}

int main(){
    Complex c1;
    Complex c2;

    // Input are taken directly using the >> operator overloading
    cin >> c1;
    cin >> c2;

    // Addition and substraction operation
    Complex c3 = c1 + c2;
    Complex c4 = c1 - c2;
    
    // Output are taken directly using the << operator overloading
    cout<<c3;
    cout<<c4;
    return 0;

}