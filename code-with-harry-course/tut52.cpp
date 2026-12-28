#include<iostream>
using namespace std;

class shop
{
    int ID;
    float price;
    public:
    void getdata(int a,float b)
    {
        ID=a;
        price=b;
    }
    void displaydata()
    {
        cout<<" The ID is:"<<ID<<endl;
        cout<<" The price is:"<<price<<endl;
    }
};


int main(){
    int size=3;
    int p,i;
    float q;

    // 1.genereal shop 2.veggies 3.hardware items
    shop *ptr= new shop[size];
    shop *ptrtemp=ptr;  //ptr will not point first element after running the for loop
    for ( i = 0; i < size; i++)
    {
        /* code */
        cout<<"Enter the ID and price of the "<<i+1<<" item"<<endl;
        cin>>p>>q;
        ptr->getdata(p,q);
        ptr ++;
    }
    for (i = 0; i < size; i++)
    {
        /* code */
        ptrtemp->displaydata();
        ptrtemp ++;

    }
    

return 0;
}