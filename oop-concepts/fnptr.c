#include<stdio.h>

void sort(int arr[3],int n,int (*comp)(int,int)){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(comp(arr[j],arr[j+1]) == 1){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

int compare(int a, int b){
    if(a>b) return 1;
    else return 0;
}

int main(){
    int arr[3] = {6,4,1};
    sort(arr,3,compare);
    for(int i=0;i<3;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}