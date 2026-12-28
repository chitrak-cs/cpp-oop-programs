#include<stdio.h>
#include<stdlib.h>

int main(){
    printf("2D dynamic memory allocation using array of pointers method:\n");
    int row,col;
    printf("Enter the number of rows:\n");
    scanf("%d",&row);
    printf("Enter the number of columns:\n");
    scanf("%d",&col);
    int *arr[row]; // a array of pointers is created(row number of pointers in an array)
    for(int i=0;i<row;i++){
        arr[i] = (int*)malloc(col* sizeof(int)); // for each pointer allocate a complete row
        if(arr[i] == NULL){
            printf("Error in creating the %d row",i+1);
            exit(1);
        }
    }

    // takes the values from the user
    printf("Enter the values:\n"); 
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&arr[i][j]); 
            // scanf("%d",( *(arr+i) + j)); this can also be used to access the values by the pointer
        }
    }

    // Prints the values that the user inputted
    printf("The required values are:\n");
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("%d ",arr[i][j]);
            // printf("%d",*( *(arr+i) + j)); this can also be used using pointer arithmetic
        }
        printf("\n");
    }

    // free the pointer to release the dynamically allocated memory back to the system
    for(int i=0;i<row;i++){
        free(arr[i]); // have to free each of the pointer
    }
    return 0;

}