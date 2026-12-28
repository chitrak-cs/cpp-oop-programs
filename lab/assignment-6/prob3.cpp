// Chitrak Betal

/*
PROBLEM STATEMENT:
Implement a class template for 1D array. Elements may be any basic data type.
Provision to find maximum element, sum of the elements must be there.
*/

#include<iostream>
using namespace std;
#define MAXSIZE 100

template<class T> // Defination of a generic class
class Array{
    private:
        T *arr;
        int size; // maximum size the user want
        int cnt; // store the index number
        T maxElement; // this is updated everytime a new number is inserted in constont time
        T sum;

    public:
        Array(){
            arr = NULL;
            cnt = 0;
            size = 0;
            maxElement = 0;
            sum = 0;
        }

        Array(int size){
            if(size > MAXSIZE){
                cout<<"Not enouugh space in the system"<<endl;
                size = 0;
            }
            this->size = size;
            if(size == 0){
                arr = NULL;
            }
            else arr = new T[size];
            cnt = 0;
            maxElement = 0;
            sum = 0;
        }

        // sum and maxindex and stored at the time of insert funtion
        void insert(T val){
            if(cnt >= size){
                cout<<"Array is full"<<endl;
                return;
            }
            arr[cnt] = val;
            if(cnt == 0 || val > maxElement){
                maxElement = val;
            }
            sum += val;
            cnt++;
        }

        // find the sum to be returned
        T findSum(){
            return sum;
        }

        T findMax(){
            return maxElement;
        }

        void display(){
            cout<<"The elements of the array is:"<<endl;
            for(int i=0;i<cnt;i++){
                cout<<arr[i]<<" ";
            }
            cout<<endl;
        }

};

int main(){
    Array<double> nums(10); // a class of double is taken which convert the class template to an actual function 

    nums.insert(10.98);
    nums.insert(20.01);
    nums.insert(30.24);

    nums.display();
    cout<<"Maximum element: "<<nums.findMax()<<endl;
    cout<<"Sum of elements: "<<nums.findSum()<<endl;

}