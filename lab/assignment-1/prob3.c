// Chitrak Betal

// Implement a two dimensional array of integers using a) array of pointers b) pointer to pointer (with two
//malloc statements and again with one malloc statement, c) pointer to an array. Accept the value for the
//elements and print those.

#include<stdio.h>
#include<stdlib.h>

int main(){
    while(1){
        printf("Program to dynamically allocate memory for 2D matrix by different methods:\n");
        printf("Enter 1 to use the array of pointer method\n");
        printf("Enter 2 to use the pointer to pointer method using 2 malloc statement\n");
        printf("Enter 3 to use the pointer to pointer method using 1 malloc statement\n");
        printf("Enter 4 to use the pointer to an array method\n");
        printf("Enter 5 to exit the program\n");
        int choice;
        printf("Enter your choice: ");
        scanf("%d",&choice);
        if(choice == 5){
            printf("Thank You \n");
            exit(0);
        }
        switch(choice){
            case 1:{
                printf("2D dynamic memory allocation using array of pointers method:\n");
                int row,col;
                printf("Enter the number of rows: ");
                scanf("%d",&row); // take the value from the user
                printf("Enter the number of columns: ");
                scanf("%d",&col); // take value from the user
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
            }
                break;
            case 2:{
                printf("2D dynamic memory allocation by pointer to pointer method using two malloc statement:\n");
                int row,col;
                printf("Enter the number of rows: ");
                scanf("%d",&row);
                printf("Enter the number of columns: ");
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
            }
                break;
            case 3:{
                printf("2D dynamic memory allocation by pointer to pointer method using one malloc statement:\n");
                int row,col;
                printf("Enter the number of rows: ");
                scanf("%d",&row);
                printf("Enter the number of columns: ");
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
            }
                break;
            case 4:{
                printf("2D dynamic memory allocation by using pointer to a array:\n"); // using pointer to pointer method
                int row,col;
                printf("Enter the number of rows: ");
                scanf("%d",&row); // input the number of rows from the user
                printf("Enter the number of columns: ");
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
            }
                break;
        }
    }
    return 0;
}