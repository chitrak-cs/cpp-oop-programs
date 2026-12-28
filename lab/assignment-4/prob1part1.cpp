// Chitrak Betal

/*
PROBLEM STATEMENT: 
Design the class(es) for the following. Each account has account number and balance amount. A list of account is
to be maintained where one can add and find account, display information of all accounts. While adding, account
number must be unique. Withdraw object has account number (must exist) and amount (will not exceed balance amount
of corresponding account). Withdraw object will update the balance of corresponding account in the list.
User will be able to search and view account, add account and withdraw money from the account. Implement your design.
Use friend function wherever required and again, modify your implementation to avoid friend function.

PART1:
The implementation of the design is done using the friend funtion.
*/

#include <bits/stdc++.h>
#define MAX_CAPACITY 1000  // maximun number of accounts that can be maintained
using namespace std;

// Class Account holds all the information about the account and also the methods to display the details
class Account{
    private: // private attributes that cannot be accessed outside of the class
        int accountNumber;
        double balance;

    public:
        Account(){ // Default constructor
            accountNumber = -1;
            balance = 0.0;
        }

        Account(long long acc, double bal){ // parametarised constructor that updates the values of the private functions
            accountNumber = acc;
            balance = bal;
        }

        // Methods to display the information of the account
        void display(){
            cout<<"Account Number: "<<accountNumber<<"  "<<"Balance: "<<balance<<endl;
        }

        // Friend function are defined so that the private members of this class can also be accessed by the classes 
        // which are definded as friend funtion
        friend class AccountList; 
        friend class Withdraw;
};

// Class AccountList contains information of all the accounts in an organised manner
class AccountList{
    // Attributes
    private:
        Account accounts[MAX_CAPACITY]; // array of the type Account is created
        int count;

        // Private funtion to determine the index of the particular account in the array(can be accessed within the class)
        int findIndex(int acc){
            for(int i=0;i<count;i++){
                if(acc == accounts[i].accountNumber){  // private members are also accessed
                    return i; // return the particular index
                }
            }

            return -1; // returns -1 if the index is not found
        }

    public:
        AccountList(){
            count = 0; // default constructor initialize the value of the counter variable count to zero whenever an object is created
        }
        void addAccount(int acc,double bal){ // function to add one account into the system
            if(count >= MAX_CAPACITY){
                cout<<"Capacity of the bank is full"<<endl;
                return;
            }

            if(findIndex(acc) != -1){  // checks for unique account number
                cout<<"This account already exists"<<endl;
                return;
            }
            accounts[count] = Account(acc,bal); // here new object of Account will be created by the parametarised constructor
            count++;

        }

        // Function to display the details of the account that is being searched for
        void displayAccount(int acc){
            int index = findIndex(acc);
            if(index == -1){
                cout<<"This account does not exists";
                return;
            }

            accounts[index].display(); // Account::display() function is being called on an object of class Account
        }

        // Function to display the data of all the accounts
        void displayAll(){
            for(int i=0;i<count;i++){ // looping through all the indices of the accounts array
                accounts[i].display(); // Account::display() function is being called on an object of class Account
            }
            cout<<endl;
        }

        // Function to withdraw money from the account
        void withdraw(int acc,double money){
            int index = findIndex(acc); // calls the private funtion to return the index
            if(index == -1){
                cout<<"This account does not exists";
                return;
            }
            if(money > accounts[index].balance){ // if withdraw amount is less that the balance of that account
                cout<<"Insufficient Balance!"; 
                return;
            }
            accounts[index].balance -= money;
        }

        // Friend function are defined so that the private members of this class can also be accessed by the classes 
        // which are definded as friend funtion
        friend class Withdraw;
};

class Withdraw{
    // Attributes
    private:
        int accNumber;
        double money;

    public:
        Withdraw(int accNumber,double money){ // Copy constructor
            this->accNumber = accNumber;
            this->money = money;
        }

        // Function that takes the accounts list as argument and deduct the withdraw amount from the particular account
        void process(AccountList& list){ 
            int index = list.findIndex(accNumber); // AccountList::findIndex() funtion is called upon an AccountList object
            if(index == -1) {
                cout<<"Account not found";
                return;
            }

            Account acc = list.accounts[index]; // Variable of Account class stores the data of the particular account
            double bal = acc.balance;  // balance attribute of the account is stored in a variable
            if(money > bal){
                cout<<"Insufficient Balance";
                return;
            }

            list.accounts[index].balance -= money; // withdraw amount of money is deducted
        }
};

int main(){
    AccountList bank;
    // Accounts are added
    bank.addAccount(101,10000);
    bank.addAccount(102,2000);
    bank.addAccount(105,900000);

    // Details of a particular account
    bank.displayAccount(105);

    // First method to withdraw money
    bank.withdraw(105,200);

    // Second way to withdraw money
    Withdraw w(105,200); // a withdraw object is created
    w.process(bank); // withdraw object manages and updates the balance of the account

    // Display details of all the account
    bank.displayAll();
}