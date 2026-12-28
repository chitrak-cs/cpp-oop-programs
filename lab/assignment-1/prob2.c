// Chitrak Betal

// Implement a one dimensional array of integers where array size of the array will be provided during
//runtime. Accept the value for the elements and print those using pointers.

#include<stdio.h>
#include<stdlib.h>

int main(){
    int n;
    printf("Enter the values: ");
    scanf("%d",&n);
    int *arr; // a pointer is taken that will point to array
    arr = (int*)malloc(sizeof(int)*n); // memory is allocated using dynamic memory allocation using malloc
    printf("Enter the value of the array of size %d: ",n);
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("The values inputed by user is: \n");
    for(int i=0;i<n;i++){
        printf("%d ",*(arr+i)); 
    }
    return 0;
}