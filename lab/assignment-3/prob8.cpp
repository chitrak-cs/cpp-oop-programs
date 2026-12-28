// Chitrak Betal

/*
PROBLEM STATEMENT:
Create a STACK class with operation for initialization, push and pop.
Support for checking underflow and overflow condition are also to be
provided.
*/

#include<bits/stdc++.h>
using namespace std;

class Stack{
    int top,size;
    int *arr;
    public:
    // Methods
        // Stack of size s is to be created
        Stack(int s){
            size = s;
            arr = new int[s];
            top = -1;
        }

        void push(int val){
            if(top == size-1){
                cout<<"Stack is full"<<endl;
                return;
            }
            top++;
            arr[top] = val;
            return;
        }

        void pop(){
            if(top == -1){
                cout<<"Stack is empty"<<endl;
                return;
            }
            int val = arr[top];
            cout<<"Value is:"<<val<<endl;
            top--;
        }

        void display(){
            for(int i=top;i>=0;i--){
                cout<<arr[i]<<" ";
            }
            cout<<endl;
        }

        ~Stack() {
            delete[] arr;
        }
};

int main(){
    Stack st(100);

    // push the value in the stack
    st.push(5);
    st.push(10);
    st.push(30);
    st.display();

    st.pop();
    st.display();
    return 0;
}