#include<stdio.h>
#include<stdlib.h>

int main(){
    printf("2D dynamic memory allocation by pointer to pointer method using two malloc statement:\n");
    int row,col;
    printf("Enter the number of rows:\n");
    scanf("%d",&row);
    printf("Enter the number of columns:\n");
    scanf("%d",&col);
    
    int **arr = NULL; // a pointer to a pointer is initialized
    arr = (int**)malloc(row*sizeof(int*));  // rows are created each of which is a pointer
    if(arr == NULL){
        printf("Error in allocating the memeory\n");
        exit(1);
    }
    for(int i=0;i<row;i++){
        *(arr+i) = (int*)malloc(col*sizeof(int)); // for each row pointer a column is created

        if(*(arr+i) == NULL){
            printf("Error in allocating the %dth row",i+1);
            exit(1);
        }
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
    for(int i=0;i<row;i++){
        free(arr[i]);
    }
    free(arr);
    return 0;
}
