#include <iostream>
#include <string>
using namespace std;

class binary
{
    string s;

public:
    void read();
    void chk_bin(); //if check is used in private function it cannot be accessed in the end it can only be accessed inside other function
    void reverse();
    void display();
};

void binary::read()
{
    cout << "Enter a binary number: " << endl;
    cin >> s;
}

void binary::chk_bin()
{
    for (int i = 0; i < s.length(); i++)

    {
        /* code */
        if (s.at(i) != '0' && s.at(i) != '1')
        {
            cout << "Invalid binary number" << endl;
            exit(1);
        }
        
    }
}

void binary::reverse()
{

    chk_bin();//it will call the check function here it is called the nesting of a function

    for (int i = 0; i < s.length(); i++)
    {
        if (s.at(i) == '0')
        {
            s.at(i) = '1';
        }
        else
        {
            s.at(i) = '0';
        }
    }
}

void binary::display()
{
    for (int i = 0; i < s.length(); i++)
    {
        /* code */
        cout << s.at(i);
    }
}

int main()
{
    // OOPS - class and object
    /*
    class are the extension of structure
    classes = structure + more
    classes can have methods(function) and properties(values)
    classes can make few members as  private and public
    you can declare objects along with class declaration
    for example
    class student{
    int rollno;
    int marks;
    } s1,s2,s3 ; ----->3 objects are created
    */

    // nesting of member function
    binary b;
    b.read();
    //b.chk_bin();
    b.reverse();
    b.display();
    return 0;
}