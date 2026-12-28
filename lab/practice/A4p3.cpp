#include <bits/stdc++.h>
using namespace std;

class Array{
    int size;
    int *arr;
    public:
        Array(int size = 0, int val=0){
            this->size = size;
            if(size == 0) arr = NULL;
            else{
                arr = new int[size];
                for(int i=0;i<size;i++){
                    arr[i] = val;
                }
            }
        }

        Array(const Array& temp){ // copy constructor for part b
            size = temp.size;
            if(size == 0) arr = NULL;
            else{
                arr = new int[size];
            }
            for(int i=0;i<size;i++){
                arr[i] = temp.arr[i];
            }
        }

        Array(int nums[],int len){ // support for part c
            size = len;
            if(size == 0) arr = NULL;
            else arr = new int[size];

            for(int i=0;i<size;i++){
                arr[i] = nums[i];
            }
        }

        Array operator+(Array& temp){
            Array result;
            result.size = size;

            result.arr = new int[size];
            for(int i=0;i<size;i++){
                result.arr[i] = arr[i] + temp.arr[i];
            }

            return result;
        }

        Array& operator=(Array& temp){
            if(this == &temp) return *this;
            delete[] arr;
            size = temp.size;

            arr = new int[temp.size];
            for(int i=0;i<temp.size;i++){
                arr[i] = temp.arr[i];
            }

            return *this;
        }

        int operator[](int index){
            if(index < 0 || index >= size){
                cout<<"Index out of range";
            }
            return arr[index];
        }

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

        ~Array(){
            delete[] arr;
        }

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
    Array a(5, 2);    
    Array b(5,3);
    int arr[4] = {1,2,3,4};
    cout<<a[1];

}