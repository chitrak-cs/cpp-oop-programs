// Chitrak Betal

/*
PROBLEM STATEMENT:
Design a BALANCE class with account number, balance and date of last update.
Consider a TRANSACTION class with account number, date of transaction,
amount and transaction type (W for withdrawal and D for deposit). If it is
withdrawal then check whether the amount is available or not. Transaction object
will make necessary update in the BALANCE class.
*/

#include <iostream>
#include <string>
using namespace std;

class Balance {
private:
    int accountNumber;
    float balance;
    string lastUpdate;

public:
    Balance(int acc, float bal, string date){
        accountNumber = acc;
        balance = bal;
        lastUpdate = date;
    }

    // Function to add money to the balance
    void deposit(float amount, string date) {
        balance += amount;
        lastUpdate = date;
        cout << "Deposit successful. New balance: " << balance << endl;
    }

    // if withdraw amount is less then balance do transactions
    void withdraw(float amount, string date) {
        if (amount <= balance) {
            balance -= amount;
            lastUpdate = date;
            cout << "Withdrawal successful. New balance: " << balance << endl;
        } else {
            cout << "Insufficient balance.\n";
        }
    }

    void display() {
        cout << "Account No: " << accountNumber
             << "\nBalance: " << balance
             << "\nLast Update: " << lastUpdate << endl;
    }
};

class Transition {
private:
    int accNumber;
    string date;
    float amount;
    char type; // W - Withdraw, D - Deposit

public:
    Transition(int acc, string d, float amt, char t){
        accNumber = acc;
        date = d;
        amount = amt;
        type = t;
    }

    // funtion takes an object of the balance class and call upon the funcitons withdraw and deposit according to the input
    void process(Balance &b) {
        if (type == 'W')
            b.withdraw(amount, date);
        else if (type == 'D')
            b.deposit(amount, date);
        else
            cout << "Invalid transaction type.\n";
    }
};

int main() {
    Balance b1(12345, 5000.0, "05-Nov-2025");
    b1.display();
    b1.deposit(1000,"08-Nov-2025"); // deposit is called on a object of the class
    b1.withdraw(100,"10-Nov-2025"); // withdraw is called on a object of the class
    b1.display();

    // Transition class object is intialized and function are called on that object
    Transition t1(12345, "06-Nov-2025", 1500.0, 'D');
    t1.process(b1);

    Transition t2(12345, "07-Nov-2025", 3000.0, 'W');
    t2.process(b1);

    return 0;
}