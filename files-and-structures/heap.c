#include<stdio.h>

void insert(int arr[],int n){
    int temp = arr[n];
    int i = n;
    
    while(i>1 && temp>arr[i/2]){
        arr[i] = arr[i/2];
        i = i/2;
    }

    arr[i] = temp;
}

void delete(int arr[],int n){
    int temp = arr[1]; // largest element, it goes to the end
    arr[1] = arr[n];
    int i,j;
    i = 1;
    j = 2 * i;
    while(j<n){
        if(j+1<n && arr[j+1] > arr[j]) j++;
        if(arr[j] > arr[i]){
            int c = arr[i];
            arr[i] = arr[j];
            arr[j] = c;
            i = j;
            j = 2* i;
        }
        else break;
    }

    arr[n] = temp;
}

int main(){
    int arr[] = {-1,3,9,6,67,34};
    int n = 5; // arr[0] is not used, heap starts from index 1
    for(int i=2;i<=n;i++){
        insert(arr,i);
    }
    for(int i=n;i>1;i--){
        delete(arr,i);
    }
    for(int i=1;i<=n;i++){
        printf("%d ",arr[i]);
    }
}