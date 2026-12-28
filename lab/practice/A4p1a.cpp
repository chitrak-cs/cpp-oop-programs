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

        void display(){
            cout<<"Account Number: "<<accountNumber<<"  "<<"Balance: "<<balance<<endl;
        }

        friend class AccountList;
        friend class Withdraw;
};

class AccountList{
    private:
        Account accounts[MAX_CAPACITY];
        int count;

        int findIndex(int acc){
            for(int i=0;i<count;i++){
                if(acc == accounts[i].accountNumber){  // private members are also accessed
                    return i;
                }
            }

            return -1;
        }

    public:
        AccountList(){
            count = 0;
        }
        void addAccount(int acc,double bal){
            if(count >= MAX_CAPACITY){
                cout<<"Capacity of the bank is full"<<endl;
                return;
            }

            if(findIndex(acc) != -1){
                cout<<"This account already exists"<<endl;
                return;
            }
            accounts[count] = Account(acc,bal);
            count++;

        }

        void findAccount(int acc){
            int index = findIndex(acc);
            if(index == -1){
                cout<<"This account does not exists";
                return;
            }

            accounts[index].display();
        }

        void displayAll(){
            for(int i=0;i<count;i++){
                accounts[i].display();
            }
            cout<<endl;
        }

        void withdraw(int acc,double money){
            int index = findIndex(acc);
            if(index == -1){
                cout<<"This account does not exists";
                return;
            }
            if(money > accounts[index].balance){
                cout<<"Insufficient Balance!";
                return;
            }
            accounts[index].balance -= money;
        }

        friend class Withdraw;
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
            int index = list.findIndex(accNumber);
            if(index == -1) {
                cout<<"Account not found";
                return;
            }

            double bal = list.accounts[index].balance;
            if(money > bal){
                cout<<"Insufficient Balance";
                return;
            }

            list.accounts[index].balance -= money;
        }
};

int main(){
    AccountList bank;
    bank.addAccount(101,10000);
    bank.addAccount(102,2000);
    bank.displayAll();
    bank.addAccount(105,900000);
    bank.findAccount(105);

    bank.withdraw(105,200);
    Withdraw w(105,200);
    w.process(bank);

    bank.displayAll();
}