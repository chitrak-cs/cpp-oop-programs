#include <iostream>
using namespace std;

class Base
{
private:
    int x, y;

public:
    // Base class constructor
    Base(int a, int b) : x(a), y(b)
    {
        cout << "Base constructor called\n";
    }
};

class Derived : public Base
{
private:
    int z;

public:
    // Derived class constructor
    Derived(int a, int b, int c) : Base(a, b), z(c)
    {
        cout << "Derived constructor called\n";
    }
};

int main()
{
    Derived obj(10, 20, 30);
    return 0;
}
