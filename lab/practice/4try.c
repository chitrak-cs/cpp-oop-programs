//Chitrak Betal

/*4. Implement the programs in Q.2 and 3 breaking it into functions for i) getting 
the dimensions from user, ii) dynamic memory allocation, iii) accepting the values and 
iv) printing the values.*/


#include <stdio.h>
#include <stdlib.h>


void Dimension1D(int *n){ // get the size in case of 1D array
    printf("Enter the no. of elements of the array: ");
    scanf("%d", n);
} 

void allocate1D(int **arr, int num){ // allocate the memory in case of the 1D array
    *arr = (int *)malloc(num*sizeof(int)); //Dynamically allocating its memory
}

void input1D(int *arr, int n){ // input the values in case of the 1D array
    printf("Enter the elements of the array: ");
    for (int i=0;i<n;i++){
        scanf("%d", (arr+i)); //Inputting the elements of the array
    }
}

void print1D(int *arr, int n){ // Printing the values of the 1D array
    printf("The elements of the array are: ");
    for (int i=0;i<n;i++){
        printf("%d ", *(arr+i)); //Printing the elements pf the array
    }
    printf("\n");
}

void Dimension2D(int *row, int *col){ // Get the dimmention for the 2D array
    printf("Enter number of rows: ");
    scanf("%d", row);
    printf("Enter the number rof columns: ");
    scanf("%d", col);
}

void alloc2DAoP(int **arr1, int row, int col){ // allocate the memory using using array of pointers
    for (int i=0;i<row;i++){
        *(arr1+i) = (int *)malloc(col*sizeof(int)); //Dynamically allocating memory
    }
}

void alloc2DPoP2(int ***arr2a, int row, int col){ // pointer to pointer using 2 malloc statement
    *arr2a = (int **)malloc(row*sizeof(int *)); // allocating the number of rows
    for (int i=0;i<row;i++){
        *(*arr2a+i) = (int *)malloc(col*sizeof(int)); // allocating the number of columns in each row
    }
}

void alloc2DPoP1(int ***arr2b, int row, int col){ // pointer to pointer using 1 malloc statement
    *arr2b = (int **)malloc(row*sizeof(int *) + (row*col)*sizeof(int)); 
    int *pos = (int *)(*arr2b + row);
    for (int i=0;i<row;i++){
        *(*arr2b+i) = (int *)(pos + i*col); //making each of the first 'row' no. of elements point to the next 'row' no. of elements
    }
}

int (*alloc2DPoA(int row, int col))[]{ // allocation using pointer of array
    int (*arr3)[col] = malloc(row*sizeof(*arr3)); 
    return arr3;
}

void input2D(int **arr, int row, int col){ // taking input to the array
    printf("Enter the values of the 2-D array: ");
    for (int i=0;i<row;i++){
        for (int j=0;j<col;j++){
            scanf("%d", &arr[i][j]); //Inputting each element
        }
    }
}

void print2D(int **arr, int row, int col){ // printing the values of the array
    printf("The input values of the array are: \n");
    for (int i=0;i<row;i++){
        for (int j=0;j<col;j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}


int main(){

    while (1){

        printf("1 - For accessing 1D array\n2 - For accessing 2D array\n0 - For exiting\nEnter your choice: ");
        int choice;
        scanf("%d", &choice);

        if (choice != 1 && choice != 2 && choice != 0){
            printf("Enter a valid choice!\n\n");
            continue;
        }

        switch (choice){

            case 1: { // implementation using 1D array
                int num;
                Dimension1D(&num);
                int *arr;
                allocate1D(&arr, num);
                input1D(arr, num);
                print1D(arr, num);
                printf("\n");
                break;
            }

            case 2: { // implementation using 2D array
                printf("Enter how you want to alloc memory to 2D array:\n1 - Using Array of Pointers\n2 - Using Pointer to pointer using 2 malloc statements\n3 - Using pointer to pointer using 1 malloc statement\n4 - Using Pointer to an Array\nEnter your choice: ");
                int choose;
                scanf("%d", &choose);
                if (choose != 1 && choose != 2 && choose != 3 && choose != 4){
                    printf("Enter a valid choice!\n\n");
                    continue;
                }

                switch (choose){

                    case 1: { // using array of pointers
                        int row, col;
                        Dimension2D(&row, &col);
                        int *arr[row];
                        alloc2DAoP(arr, row, col);
                        input2D(arr, row, col);
                        print2D(arr, row, col);
                        printf("\n");
                        break;
                    }

                    case 2: { // using pointer to pointer using 2 malloc statement
                        int row, col;
                        Dimension2D(&row, &col);
                        int **arr;
                        alloc2DPoP2(&arr, row, col);
                        input2D(arr, row, col);
                        print2D(arr, row, col);
                        printf("\n");
                        break;
                    }

                    case 3: { // using pointer ot pointer using 1 malloc statement
                        int row, col;
                        Dimension2D(&row, &col);
                        int **arr;
                        alloc2DPoP1(&arr, row, col);
                        input2D(arr, row, col);
                        print2D(arr, row, col);
                        printf("\n");
                        break;
                    }

                    case 4: { // using pointer to an array
                        int row, col;
                        Dimension2D(&row, &col);
                        int (*arr)[col] = alloc2DPoA(row, col);
                        printf("Enter the values of the 2-D array: ");
                        for (int i=0;i<row;i++){
                            for (int j=0;j<col;j++){
                                scanf("%d", &arr[i][j]);
                            }
                        }
                        printf("The input values of the 2-D array are: \n");
                        for (int i=0;i<row;i++){
                            for (int j=0;j<col;j++){
                                printf("%d ", arr[i][j]);
                            }
                            printf("\n");
                        }
                        printf("\n");
                        break;
                    }

                }
                break;
            }

            case 0: {
                printf("\n");
                return 0;
            }

        }
    }

    return 0;
}