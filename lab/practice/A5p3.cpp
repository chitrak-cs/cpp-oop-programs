/*
Employee has unique emp-id, name, designation and basic pay. An employee is
either a permanent one or contractual. For permanent employee salary is
computed as basic pay+ hra (30% of basic pay) + da (80% of basic pay). For
contractual employee it is basic pay + allowance (it is different for different
contractual employee). An employee pointer may point to either of the two
categories and accordingly the salary has to be created.
Design the classes and implement.
*/

#include<iostream>
using namespace std;

class Employee{
  // base class ,abstract class
protected:
  int empID;
  string name;
  string designation;
  int basicPay;
public:
  Employee(int empID=0, string name="", string designation="",int basicPay=0){
    this->empID=empID;
    this->name=name;
    this->designation=designation;
    this->basicPay=basicPay;
  }

  

  virtual double computeSalary()=0;
  
  virtual ~Employee(){};
};

class Permanent:public Employee{
private:
  double hra;
  static double hra_percent;
  static double da_percent;
  double da;

public:
Permanent(int empID, string name,string designation, int basicPay){
    this->empID=empID;
    this->name=name;
    this->designation=designation;
    this->basicPay=basicPay;
    hra = hra_percent * (double)basicPay;
    da=da_percent * (double)basicPay;

}
   double computeSalary(){
        return basicPay + da + hra;
   }


};

double Permanent::hra_percent = 0.3;
double Permanent::da_percent = 0.8;


class Contractual:public Employee{
private:
   double allowance;

public:
Contractual(int empID, string name, string designation, int basicPay, double allowance){
    this->empID=empID;
    this->name=name;
    this->designation=designation;
    this->basicPay=basicPay;
    this->allowance=allowance;
    
}
   double computeSalary(){
    return basicPay + allowance;
   }
  
};

class Manager{
Employee *emp; // base class ptr
  public:
     double parmanentSalary(){
        int empID;
        string name;
        string designation;
        int basicPay;
       
       cout << "Emp ID :";
       cin >> empID;
       cout << "Name :";
       cin >> name;
       cout << "designation :";
       cin >> designation;
       cout << "Basic Pay :";
       cin >> basicPay;
       
       emp = new Permanent(empID, name, designation, basicPay);
       return emp->computeSalary();
    }

    double contractualSalary(){
       int empID;
       string name;
       string designation;
       int basicPay;
       double allowance;

       cout << "Emp ID :";
       cin >> empID;
       cout << "Name :";
       cin >> name;
       cout << "designation :";
       cin >> designation;
       cout << "Basic Pay :";
       cin >> basicPay;
       cout << "Allowance :";
       cin>> allowance;

       emp = new Contractual(empID, name, designation, basicPay, allowance);
       return  emp->computeSalary();
     }
     
     
};

int main(){
    
   Manager mgr;
   cout << mgr.parmanentSalary()<< '\n';
   cout << mgr.contractualSalary() << '\n';
}

/*
ID: 101
Name: Ramesh
Designation: Manager
Basic Pay: 40000
HRA: 12000
DA: 32000
Total Salary: 84000

ID: 202
Name: Suresh
Designation: Developer
Basic Pay: 30000
Allowance: 8000
Total Salary: 38000
*/