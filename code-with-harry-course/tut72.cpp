#include<iostream>
#include<list>
using namespace std;
//List in C++

void display(list<int> &lst)
{
    list<int>::iterator it;
    for(it=lst.begin();it!=lst.end();it++)
    {
        cout<<*it<<" ";
    }

}
int main(){
    list<int> list1; //list of 0 length
    //list<int> list2(5); // Empty list of 5 elements
    list1.push_back(5);
    list1.push_back(6);
    list1.push_back(7);
    list1.push_back(8);
    list1.push_back(9);
    display(list1);

    list<int> list2(3);
    list<int> :: iterator itr;
    itr=list2.begin();
    *itr=10;
    itr++;
    *itr=20;
    itr++;
    *itr=30;
    display(list2);
return 0;
}