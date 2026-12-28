// Chitrak Betal

/*
PROBLEM STATEMENT:
Design the class(es) for the following scenario:
• An item list contains item code, name, rate, and quantity for several items.
• Whenever a new item is added in the list uniqueness of item code is to be checked.
• Time to time rate of the items may change.
• Whenever an item is issued or received existence of the item is checked and
quantity is updated.
• In case of issue, availability of quantity is also to be checked.
• User may also like to know price/quantity available for an item.
*/

#include<iostream>
#include<string>

using namespace std;
#define MAX  100

class Item{
    private:
        int itemCode;
        string name;
        double rate;
        int quantity;
    
    public:
        Item(){
            itemCode = 0;
            rate = 0.0;
            name = "";
            quantity = 0;
        }

        Item(int c,string n, double r,int q){ // parametarised constructor
            itemCode = c;
            name = n;
            rate = r;
            quantity = q;
        }

        // Getter functions to modify the private variables
        int getCode(){
            return itemCode;
        }

        string getName(){
            return name;
        }

        double getRate(){
            return rate;
        }

        int getQuanity(){
            return quantity;
        }

        // Setter funtion to modify the private variables
        void setRate(double newrate){
            rate = newrate;
        }

        void addQuantity(int qty){
            quantity += qty;
        }

        void reduceQuantity(int qty){
            quantity -= qty;
        }

        void display(){
            cout<<"Code: "<<itemCode<<endl;
            cout<<"Name: "<<name<<endl;
            cout<<"Rate: "<<rate<<endl;
            cout<<"Quantity: "<<quantity<<endl;

        }
};

class Inventory{
    private:
        Item items[MAX]; // array of Item objects
        int count;

        // private funtion to find the index when code is given
        int findIndex(int code){
            for(int i=0;i<count;i++){
                if(items[i].getCode() == code){
                    return i;
                }
            }
            return -1;
        }

    public:
        Inventory(){
            count = 0;
        }

        // Add into the array the class Item object
        void addItem(int code,string name,double rate,int qty){
            if(count >= MAX){
                cout<<"The inventory is full"<<endl;
                return;
            }
            if(findIndex(code) != -1){
                cout<<"This item already exixts"<<endl;
                return;
            }

            items[count] = Item(code,name,rate,qty);
            count++;
        }

        // func to update the price
        void updateRate(int code, double newRate){
            int index = findIndex(code);
            if(index == -1){
                cout<<"The item code is not found"<<endl;
                return;
            }

            items[index].setRate(newRate);
        }

        void updateQuantityAdd(int code,int qty){
            int index = findIndex(code);
            if(index == -1){
                cout<<"The item code is not found";
                return;
            }
            items[index].addQuantity(qty);
        }

        void updateQuantitySub(int code,int qty){
            int index = findIndex(code);
            if(index == -1){
                cout<<"The item code is not found";
                return;
            }
            if(items[index].getQuanity() < qty){
                cout<<"Insufficient stocks"<<endl;
                return;
            }
            items[index].reduceQuantity(qty);
        }

        void query(int code){
            int index = findIndex(code);
            if(index == -1){
                cout<<"The item code is not found";
                return;
            }
            cout<<"Item details: "<<endl;
            items[index].display();
        }

};

int main(){
    Inventory store;

    // Input items into the store
    store.addItem(101,"keboard",100,5);
    store.addItem(102,"Mouse",50,2);
    store.addItem(105,"Laptop",10000,3);

    store.updateQuantityAdd(101,10); // Update the quantity
    store.updateRate(105,9000); // changes the price of the product

    store.query(105);
    store.query(101);
    return 0;
}
