// This is the part one using the frined funtion

#include <bits/stdc++.h>
#define MAX_CAPACITY 1000
using namespace std;

class Account{
    int accountNumber;
    double balance;

    public:
        Account(){
            accountNumber = -1;
            balance = 0.0;
        }

        Account(long long acc, double bal){
            accountNumber = acc;
            balance = bal;
        }

        int getAccNumber(){
            return accountNumber;
        }

        double getBalance(){
            return balance;
        }

        void display(){
            cout<<"Account Number: "<<accountNumber<<"  "<<"Balance: "<<balance<<endl;
        }

        bool withdraw(double amount){
            if(amount > balance){
                return false;
            }
            else balance -= amount;
            return true;
        }
};

class AccountList{
    private:
        Account accounts[MAX_CAPACITY];
        int count;

    public:
        AccountList(){
            count = 0;
        }

        Account* findAccount(int acc){
            for(int i=0;i<count;i++){
                if(acc == accounts[i].getAccNumber()){  // private members are also accessed
                    return &accounts[i];
                }
            }

            return NULL;
        }
        void addAccount(int acc,double bal){
            if(count >= MAX_CAPACITY){
                cout<<"Capacity of the bank is full"<<endl;
                return;
            }

            if(findAccount(acc) != NULL){
                cout<<"This account already exists"<<endl;
                return;
            }
            accounts[count] = Account(acc,bal);
            count++;

        }

        void findAccountDetails(int acc){
            Account* currAccount = findAccount(acc);
            if(currAccount == NULL){
                cout<<"This account does not exists";
                return;
            }

            currAccount->display();
        }

        void displayAll(){
            for(int i=0;i<count;i++){
                accounts[i].display();
            }
            cout<<endl;
        }

        void withdraw(int acc,double money){
            Account* currAccount = findAccount(acc);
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
    private:
        int accNumber;
        double money;

    public:
        Withdraw(int accNumber,double money){
            this->accNumber = accNumber;
            this->money = money;
        }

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
    bank.addAccount(101,10000);
    bank.addAccount(102,2000);
    bank.displayAll();
    bank.addAccount(105,1000);
    bank.findAccountDetails(105);

    bank.withdraw(105,200);
    Withdraw w(105,200);
    w.process(bank);

    bank.displayAll();
}