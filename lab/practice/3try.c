// Chitrak Betal

// Implement a two dimensional array of integers using a) array of pointers b) pointer to pointer (with two
//malloc statements and again with one malloc statement, c) pointer to an array. Accept the value for the
//elements and print those.
#include<stdio.h>
#include<stdlib.h>

int main(){
    int row,col;
    printf("Enter the row and column");
    scanf("%d",&row);
    scanf("%d",&col);
    
    // Array of pointers
    printf("Using array of pointers method:\n");
    int *arr1[row]; // an array is defined that will create the first element of each row
    for(int i=0;i<row;i++){
         arr1[i] = (int*)malloc(sizeof(int)*col); // for each row a column of size col is created
    }

   printf("Enter the required values: ");
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&arr1[i][j]); // value of each element is taken from the user
        }
    }

    // outputing the values given by the user
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("%d ",arr1[i][j]);
        }
        printf("\n");
    }
    for(int i=0;i<row;i++) free(arr1[i]); // arr1 itself is on the stack, only the rows are freed

    // pointer to pointer using 2 malloc statement
    printf("Using pointer to pointer method using 2 malloc statement\n");
    int **arr2 = (int**)malloc(row * sizeof(int*)); // rows are allocated spaces
    for(int i=0;i<row;i++){
        arr2[i] = (int*)malloc(col * sizeof(int)); // for each row a column is created by allocating the required spaces
    }
    // user input the values
    printf("Enter the required values: ");
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&arr2[i][j]);
        }
    }

    // display of the value given by the user
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("%d ",arr2[i][j]);
        }
        printf("\n");
    }
    free(arr2);

    // pointer to pointer using 1 malloc statement
    printf("Using pointer to pointer method using 1 malloc statement\n");
    int **arr3  = (int**)malloc(row*sizeof(int*) + row*col*sizeof(int));
    int *pos = (int*)(arr3+row);
    // creates a 1D array where the first row number of elements points to the next row number of elements,
    // each of which is col in size
    for(int i=0;i<row;i++){
        *(arr3+i) = pos + i*col;
    }
    
    printf("Enter the required values: ");
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&arr3[i][j]);
        }
    }

    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("%d ",arr3[i][j]);
        }
        printf("\n");
    }
    free(arr3);

    // pointer to a array
    printf("Using pointer to a array method:\n");
    int (*arr4)[col] = malloc(row*sizeof(*arr4)); 
    // initaializing a pointer to an array of size col where each block is dynamically alloacated and
    // each element of the array points to its correspoinding block

    printf("Enter the required values: ");
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&arr4[i][j]);
        }
    }

    // Display the values by the user
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("%d ",arr4[i][j]);
        }
        printf("\n");
    }
    free(arr4);

    return 0;
}