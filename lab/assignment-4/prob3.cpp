// Chitrak Betal

/*
PROBLEM STATEMENT:
Design an ARRAY of integer class with the following features:
a. Array object may be declared for a specific size and a value for initializing
all the elements. Default values for the parameters may be taken as 0.
b. An array object may be declared and initialized with another object.
c. An array object may be declared and initialized with another array (not the
object, standard array as in C language).
Let a and b are two objects:
i. a+b will add corresponding elements.
ii. a=b will do the assignment.
iii. a[I] will return the ith element of the object.
iv. a*5 or 5*a will multiply the elements with 5.
*/

#include <bits/stdc++.h>
using namespace std;

class Array{
    int size;
    int *arr;
    public:
    // Function to support the part a of the question
    // here the an array of size will be created where all the values will be equal to val
        Array(int size = 0, int val=0){
            this->size = size;
            if(size == 0) arr = NULL;
            else{
                arr = new int[size]; // Allocation of required size
                for(int i=0;i<size;i++){
                    arr[i] = val;
                }
            }
        }

        // Copy constructor so that a array object may be declared or initialized by another object(part b)
        Array(const Array& temp){ 
            size = temp.size;
            if(size == 0) arr = NULL;
            else{
                arr = new int[size];
            }
            for(int i=0;i<size;i++){
                arr[i] = temp.arr[i];
            }
        }

        //Copy constructor so that a array object may be declared or initialized by another normal array(part c)
        Array(int nums[],int len){ // support for part c
            size = len;
            if(size == 0) arr = NULL;
            else arr = new int[size];

            for(int i=0;i<size;i++){
                arr[i] = nums[i];
            }
        }

        void display(){
            for(int i=0;i<size;i++){
                cout<<arr[i]<<" ";
            }
            cout<<endl;
        }

        // + operator overloading to add two Array objects
        Array operator+(Array& temp){
            if(size != temp.size){
                cout<<"Addition not possible";
                return Array();
            }
            Array result; // New Array object created that will be returned later
            result.size = size;

            result.arr = new int[size];
            for(int i=0;i<size;i++){
                result.arr[i] = arr[i] + temp.arr[i];
            }

            return result;
        }

        Array& operator=(Array& temp){
            if(this == &temp){ // this is the pointer to the present object of the class that we are working with
                return *this;  // prevent copying the same thing
            }

            delete[] arr; // free the old elements
            size = temp.size;
            arr = new int[temp.size];
            for(int i=0;i<temp.size;i++){
                arr[i] = temp.arr[i];
            }

            return *this; // updates the value of the private variables
        }

        // [] operator overloading
        int operator[](int index){
            if(index < 0 || index >= size){
                cout<<"Index out of range"<<endl;
                return -1;
            }
            return arr[index];
        }

        // * operator overloading user for Array a*5
        Array operator*(int val){
            Array temp;
            temp.size = size;
            temp.arr = new int[size];
            for(int i=0;i<size;i++){
                temp.arr[i] = arr[i] * val;
            }
            return temp;
        }

        void display(Array& temp){
            for(int i=0;i<temp.size;i++){
                cout<<temp.arr[i]<<" ";
            }
            cout<<endl;
        }

        // destructor for deallocation of the spaces
        ~Array(){
            delete[] arr;
        }

        // Support function for the case 5*a where a is an object of the class Array
        friend Array operator*(int val, Array& temp);

};

Array operator*(int val, Array& temp){
    Array result;
    result.size = temp.size;
    result.arr = new int[temp.size];

    for(int i=0;i<temp.size;i++){
        result.arr[i] = val * temp.arr[i];
    }

    return result;
}

int main(){
    // object initialisation with the support of parametarised constructor
    Array a(5, 2);  
    a.display();

    // using the assignment overator overloading to creeate a deep copy
    Array b;
    b = a;
    b.display();

    // object created by passing a array in the constructor
    int arr[4] = {1,2,3,4};
    Array f(arr,4);
    f.display();

    // object created by the copy constructor
    Array g(a);
    g.display();

    // Adding two Array class objects
    Array c = a+b;
    c.display();
    
    // Multiplication ovearator overloading 
    Array d(4,7);
    Array e = 5*d;
    e.display();


    // operator overloading to return the value at a particular index
    cout<<f[1]<<endl;

}