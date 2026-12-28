// Chitrak Betal

/*
PROBLEM STATEMENT:
Create a class for linked list. Consider a separate class NODE for basic node activities
and use it in class for linked list.
*/

#include<iostream>
using namespace std;

// helper class
class node{
    private:
        int data;
        node* next;
    public:
        node(int val){
            data = val;
            next = NULL;
        }

        friend class linkedList;
};

class linkedList{
    private:
        node* head;
    public:
        // default constructor initialise the head to NULL
        linkedList(){
            head = NULL;
        }

        // All the basic operations of the linked list is implemeted
        void insert(int val){
            node* p = head;
            node* temp = new node(val);
            if(head == NULL){
                head = temp;
                return;

            }

            while(p->next!= NULL){
                p = p->next;
            }
            p->next = temp;
        }

        int length(){
            node* p = head;
            int cnt = 0;
            while(p!=NULL){
                p = p->next;
                cnt++;
            }
            return cnt;
        }

        void display(){
            node* p = head;
            while(p!=NULL){
                cout<<p->data<<" ";
                p = p->next;
            }
            cout<<endl;
        }

        int retrieve(int pos){
            int len = length();
            if(pos < 1 || pos > len){
                cout<<"This position does not exists"<<endl;
                return -1;
            }

            node* p = head;
            for(int i=0;i<pos-1;i++){
                p = p->next;
            }

            return p->data;
        }

        void Delete(int pos){
            if(pos < 1 || pos > length()){
                cout<<"This position does not exists"<<endl;
                return;
            }

            node* p = head;
            node* q = NULL;

            if(pos == 1){
                head = head->next;
                delete p;
                return;
            }


            for(int i=0;i<pos-1;i++){
                q = p;
                p = p->next;
            }

            q->next = p->next;
            delete p;
        }

        // Deallocate all the scapces needed
        ~linkedList() {
            node* current = head;
            while (current != nullptr) {
                node* temp = current;
                current = current->next;
                delete temp;
            }
            cout << "[Memory cleaned up]" << endl;
        }
};

int main(){
    // Various linked list operations are done
    linkedList list;

    list.insert(10);
    list.insert(20);
    list.insert(30);
    list.insert(40);
    
    list.display();
    list.Delete(2);
    list.retrieve(1);
    list.display();
    return 0;
}