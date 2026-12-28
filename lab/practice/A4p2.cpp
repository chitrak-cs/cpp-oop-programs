#include <bits/stdc++.h>
using namespace std;

class Complex{
    private:
        int real;
        int img;
    public:
        Complex(){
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

        Complex operator+(Complex c){
            Complex temp;
            temp.real = real + c.real;
            temp.img = img + c.img;
            return temp;
        }

        Complex operator-(Complex c){
            Complex temp;
            temp.real = real - c.real;
            temp.img = img - c.img;
            return temp;
        }

        friend ostream& operator<<(ostream& out,Complex& c);
        friend istream& operator>>(istream& in,Complex& c);

};

ostream& operator<<(ostream& out,Complex& c){
    if(c.real == 0 && c.img == 0){
        out<<0;
    }
    else if(c.img == 0){
        out<<c.real;
    }
    else if(c.real == 0){
        out<<c.img<<"i";
    }
    else{
        out<<c.real<<"+"<<c.img<<"i";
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

    cin >> c1;
    cin >> c2;

    Complex c3 = c1 + c2;
    cout<<c3;
    return 0;

}
