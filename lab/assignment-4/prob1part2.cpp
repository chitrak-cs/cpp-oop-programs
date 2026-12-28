// Chitrak Betal

/*
PROBLEM STATEMENT: 
Design the class(es) for the following. Each account has account number and balance amount. A list of account is
to be maintained where one can add and find account, display information of all accounts. While adding, account
number must be unique. Withdraw object has account number (must exist) and amount (will not exceed balance amount
of corresponding account). Withdraw object will update the balance of corresponding account in the list.
User will be able to search and view account, add account and withdraw money from the account. Implement your design.
Use friend function wherever required and again, modify your implementation to avoid friend function.

PART2:
The implementation of the design is done without using the friend funtion.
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
        int getAccNumber(){ // function to access the private members of the class
            return accountNumber;
        }

        double getBalance(){ // function to access the private members of the class
            return balance;
        }

        // Methods to display the information of the account
        void display(){
            cout<<"Account Number: "<<accountNumber<<"  "<<"Balance: "<<balance<<endl;
        }

        // Function to check if it is possible to withdraw the possible amount and if it is posible then do it
        bool withdraw(double amount){ 
            if(amount > balance){
                return false;
            }
            else balance -= amount;
            return true;
        }

};

// Class AccountList contains information of all the accounts in an organised manner
class AccountList{
    // Attributes
    private:
        Account accounts[MAX_CAPACITY]; // array of the type Account is created
        int count;

    public:
        AccountList(){
            count = 0; // default constructor initialize the value of the counter variable count to zero whenever an object is created
        }
        // Funtion to determine the address pointer  of the particular account object in the array
        Account* findAccount(int acc){
            for(int i=0;i<count;i++){
                if(acc == accounts[i].getAccNumber()){  // private members are also accessed
                    return &accounts[i];
                }
            }
            return NULL;
        }

        // function to add one account into the system
        void addAccount(int acc,double bal){ 
            if(count >= MAX_CAPACITY){
                cout<<"Capacity of the bank is full"<<endl;
                return;
            }

            if(findAccount(acc) != NULL){  // checks for unique account number
                cout<<"This account already exists"<<endl;
                return;
            }
            accounts[count] = Account(acc,bal); // here new object of Account will be created by the parametarised constructor
            count++;

        }

        // Function to display the details of the account that is being searched for
        void findAccountDetails(int acc){
            Account* currAccount = findAccount(acc); // currAccount is the pointer of the type Account and points to a Account object
            if(currAccount == NULL){
                cout<<"This account does not exists";
                return;
            }

            currAccount->display();  // display funtion is called through the pointer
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
            Account* currAccount = findAccount(acc); //currAccount is the pointer of the type Account and points to a Account object
            if(currAccount == NULL){
                cout<<"This account does not exists";
                return;
            }
            if(currAccount->withdraw(money) == false){
                cout<<"Insufficient Balance!";
                return;
            }
        }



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
            Account* currAccount = list.findAccount(accNumber);
            if(currAccount == NULL) {
                cout<<"Account not found";
                return;
            }

            double bal = currAccount->getBalance();
            if(money > bal){
                cout<<"Insufficient Balance";
                return;
            }

            currAccount->withdraw(money);
        }
};

int main(){
    AccountList bank;
    // Accounts are added
    bank.addAccount(101,10000);
    bank.addAccount(102,2000);
    bank.addAccount(105,9000);

    // Details of a particular account
    bank.findAccountDetails(105);

    // First method to withdraw money
    bank.withdraw(105,200);

    // Second way to withdraw money
    Withdraw w(105,200); // a withdraw object is created
    w.process(bank); // withdraw object manages and updates the balance of the account

    // Display details of all the account
    bank.displayAll();
}