#include<stdio.h>

int main(){
    int arr[2] = {1,2};
    int (*p)[2];
    p = &arr;
    printf("%d",(*p)[1]);
}