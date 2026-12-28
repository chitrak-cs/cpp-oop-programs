#include<stdio.h>
#include<stdlib.h>

int main(){
    printf("2D dynamic memory allocation by pointer to pointer method using one malloc statement:\n");
    int row,col;
    printf("Enter the number of rows:\n");
    scanf("%d",&row);
    printf("Enter the number of columns:\n");
    scanf("%d",&col);
    
    int **arr = NULL; // pointer to a pointer is to be initialized to NULL
    arr = (int**)malloc(row*sizeof(int*) + col*row*sizeof(int)); 
    // this malloc create space for the row each containing a pointer and after that the grid of row*col integers
    if(arr == NULL){
        printf("Error in initialization of memory\n");
        exit(1);
    }

    int *data_start = (int*)(arr+row); // this marks the end where the pointers end and actual grid begins
    for(int i=0;i<row;i++){
        *(arr+i) = data_start + i*col; // data_start skip the part where pointers are stored and i*col skips the column before this
    }

    // takes the values from the user
    printf("Enter the values:\n"); 
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&arr[i][j]); 
        }
    }

    // Prints the values that the user inputted
    printf("The required values are:\n");
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }

    // free the pointer to release the dynamically allocated memory back to the system
    free(arr);
    return 0;
}
