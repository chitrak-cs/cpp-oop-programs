#include <iostream>
using namespace std;

class shop
{
    int itemID[100];
    int itemPrice[100];
    int counter = 0;

public:
    void setprice();
    void display();
};

void shop::setprice()
{
    cout << "Enter the item ID: " << endl;
    cin >> itemID[counter];
    cout << "Enter the item price: " << endl;
    cin >> itemPrice[counter];
    counter++;
}

void shop::display()
{
    for (int i = 0; i < counter; i++)
    {
        cout << "The price of the item with ID " << itemID[i] << " is " << itemPrice[i] << endl;
    }
}
int main()
{
    shop dukan;
    dukan.setprice();
    dukan.setprice();
    dukan.setprice();
    dukan.display();
    return 0;
}