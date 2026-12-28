#include <iostream>
using namespace std;

class Employee
{
public:
    int id;
    static int count; // by default it is initialised from 0 and remembers the updation
    void setdata();
    void getdata();
    static void getcount();
};

void Employee::getdata()
{
    cout << "Enter the id of the employee" << endl;
    cin >> id;
    count++;
}

void Employee::setdata()
{
    cout << "The id of the employee is " << id << " and this is employee number " << count << endl;
} // if static not used emp number will always 1

void Employee::getcount()
{
    cout << "The value of count is " << count << endl;
}


int Employee::count; // for preserving the value
// static variable is the property of class differnt variable is not created for each object insted same value is used
// static variable is used to count the number of objects created
// static variable is shared by all the objects created
int main()
{

    Employee e1, e2, e3;
    e1.getdata();
    e1.setdata();
    Employee::getcount(); //static variable does not need object 

    e2.getdata();
    e2.setdata();
    Employee::getcount();

    e3.getdata();
    e3.setdata();
    Employee::getcount();

    return 0;
}