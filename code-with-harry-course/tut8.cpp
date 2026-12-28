#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int a=4;
    cout<<"the value of a was "<<a<<endl;
    a=5;
    cout<<"The value of a is "<<a<<endl;
    // constant in C++
    // const int a=4 THe value will not change
    // const int *a=4; The value will not change but the address can change
    /*
    _________MANIPULATORS_________
    setw() : set the width of the field
    setprecision() : set the precision of the field
    setfill() : set the fill character of the field
    setiosflags() : set the flags of the field
    setiosflags(ios::left) : set the left alignment of the field
    setiosflags(ios::right) : set the right alignment of the field
    setiosflags(ios::internal) : set the internal alignment of the field
    setiosflags(ios::showpoint) : set the showpoint of the field
    setiosflags(ios::showpos) : set the showpos of the field
    setiosflags(ios::showbase) : set the showbase of the field
    setiosflags(ios::uppercase) : set the uppercase of the field
    setiosflags(ios::scientific) : set the scientific of the field
    setiosflags(ios::fixed) : set the fixed of the field
    setiosflags(ios::dec) : set the dec of the field
    setiosflags(ios::hex) : set the hex of the field
    setiosflags(ios::oct) : set the oct of the field
    ----------Operator Precedence--------
    () [] -> . * / % + - ++ -- < > <= >= == != & ^
    ! ~ | && || << >> = += -= *= /= %= &= ^= |= <<= >>=
    ----------Operator Associativity--------(for same precedence)
    Left to right : *, /, %, +, -, <<, >>, <, >,
    <=, >=, ==, !=, &, ^, |, &&, ||
    Right to left : =, +=, -=, *=, /=, %=, &=, ^=
    */
    return 0;
}