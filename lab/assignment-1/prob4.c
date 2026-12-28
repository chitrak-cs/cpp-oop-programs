//Chitrak Betal

/*4. Implement the programs in Q.2 and 3 breaking it into functions for i) getting 
the dimensions from user, ii) dynamic memory allocation, iii) accepting the values and 
iv) printing the values.*/

#include<stdio.h>
#include<stdlib.h>

void getDimension1D(int *n){ // get the size in case of 1D array
    printf("Enter the number of elements: ");
    scanf("%d", n);
} 

void allocate1D(int **p, int num){ // allocate the memory in case of the 1D array
    int *arr;
    arr = (int *)malloc(num*sizeof(int)); // Dynamically allocating its memory
    *p = arr; //*p points to the arr in the main function
    // after this call the arr pointer in the main points to the first element of the array
}

void input1D(int *arr, int n){ // input the values in case of the 1D array
    printf("Enter the values:\n");
    for (int i=0;i<n;i++){
        scanf("%d", (arr+i)); 
    }
}

void display1D(int *arr, int n){ // Printing the values of the 1D array
    printf("The required values are:\n");
    for (int i=0;i<n;i++){
        printf("%d ", *(arr+i));
    }
    printf("\n");
}

void getDimension2D(int *row, int *col){ // Get the dimmention for the 2D array
    printf("Enter the number of rows: ");
    scanf("%d", row);
    printf("Enter the number of columns: ");
    scanf("%d", col);
}

void input2D(int **arr, int row, int col){ // taking input to the array
    printf("Enter the values:\n");
    for (int i=0;i<row;i++){
        for (int j=0;j<col;j++){
            scanf("%d", &arr[i][j]); 
        }
    }
}

void display2D(int **arr, int row, int col){ // printing the values of the array
    printf("The required values are:\n");
    for (int i=0;i<row;i++){
        for (int j=0;j<col;j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

void alloc2DArrayofPointers(int **arr, int row, int col){ // allocate the memory using using array of pointers
    for (int i=0;i<row;i++){
        *(arr+i) = (int *)malloc(col*sizeof(int)); //Dynamically allocating memory
        if(arr[i] == NULL){
            printf("Error in allocating the %dth row",i+1);
            exit(1);
        }
    }
}

void alloc2DPointertoPointer2(int ***p, int row, int col){ // pointer to pointer using 2 malloc statement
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
    *p = arr;
}

void alloc2DPointertoPointer1(int ***p, int row, int col){ // pointer to pointer using 1 malloc statement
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
    *p = arr;
}

int (*alloc2DPointertoArray(int row, int col))[]{ // allocation using pointer of array
    int (*arr)[col]; // arr is a pointer that points to a array of size = col
    arr = (int(*)[col]) malloc(row*sizeof(*arr)); // sizeof(*arr) is the memory required to make a column 
    // malloc creates memory required for the rows typecast to pointer to a column (this typecasting is optional)

    if(arr == NULL){
        // check if there is any problem in the memory allocation
        printf("Error in allocating the memory\n");
        exit(1);
    }
    return arr;
}

int main(){
    while (1){
        printf("1D and 2D dynamic memory allocation by function\n");
        printf("Enter 1 for accessing 1D array\n");
        printf("Enter 2 for accessing 2D array\n");
        printf("Enter 3 to exit\n");
        int choice;
        printf("Enter your choice: ");
        scanf("%d", &choice);
        if(choice == 3){
            printf("Thank You\n");
            exit(0);
        }
        switch (choice){
            case 1: { // implementation using 1D array
                int num;
                getDimension1D(&num);
                int *arr;
                allocate1D(&arr, num);
                input1D(arr, num);
                display1D(arr, num);
                printf("\n");
                break;
            }

            case 2: { // implementation using 2D array
                printf("Enter how you want to allocate the 2D memory dynamically:\n");
                printf("Enter 1 to use the array of pointer method\n");
                printf("Enter 2 to use the pointer to pointer method using 2 malloc statement\n");
                printf("Enter 3 to use the pointer to pointer method using 1 malloc statement\n");
                printf("Enter 4 to use the pointer to an array method\n");
                printf("Enter 5 to exit the program\n");
                int choose;
                printf("Enter your choice: ");
                scanf("%d", &choose);

                switch (choose){
                    case 1: { // using array of pointers
                        int row, col;
                        getDimension2D(&row, &col);
                        int *arr[row];
                        alloc2DArrayofPointers(arr, row, col); //Pass 'arr' directly. It will decay to the int** type the function expects
                        input2D(arr, row, col);
                        display2D(arr, row, col);
                        printf("\n");
                        break;
                    }

                    case 2: { // using pointer to pointer using 2 malloc statement
                        int row, col;
                        getDimension2D(&row, &col);
                        int **arr;
                        alloc2DPointertoPointer2(&arr, row, col);
                        input2D(arr, row, col);
                        display2D(arr, row, col);
                        printf("\n");
                        break;
                    }

                    case 3: { // using pointer ot pointer using 1 malloc statement
                        int row, col;
                        getDimension2D(&row, &col);
                        int **arr;
                        alloc2DPointertoPointer1(&arr, row, col);
                        input2D(arr, row, col);
                        display2D(arr, row, col);
                        printf("\n");
                        break;
                    }

                    case 4: { // using pointer to an array
                        int row, col;
                        getDimension2D(&row, &col);
                        int (*arr)[col] = alloc2DPointertoArray(row, col);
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
        }
    }
}