#include<stdio.h>
#include<stdlib.h>

int main(){
    printf("2D dynamic memory allocation by using pointer to a array:\n"); // using pointer to pointer method
    int row,col;
    printf("Enter the number of rows:\n");
    scanf("%d",&row); // input the number of rows from the user
    printf("Enter the number of columns:\n");
    scanf("%d",&col); // input the number of columns from the user
    
    int (*arr)[col]; // arr is a pointer that points to a array of size = col
    arr = (int(*)[col]) malloc(row*sizeof(*arr)); // sizeof(*arr) is the memory required to make a column 
    // malloc creates memory required for the rows typecast to pointer to a column (this typecasting is optional)

    if(arr == NULL){
        // check if there is any problem in the memory allocation
        printf("Error in allocating the memory\n");
        exit(1);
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
