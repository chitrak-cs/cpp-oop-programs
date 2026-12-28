#include<stdio.h>
#include<stdlib.h>

void create(int row, int col){
    int** newptr;
    newptr = (int**)malloc(row*sizeof(int*));
    for(int i=0;i<row;i++){
        newptr[i] = (int*)malloc(col*sizeof(int));
    }
    printf("Enter the required values: ");
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&newptr[i][j]); // value of each element is taken from the user
        }
    }


}

int main(){
    int row,col;
    printf("Enter the row and column");
    scanf("%d",&row);
    scanf("%d",&col);
    
    int **ptr;
    // Array of pointers
    printf("Using array of pointers method:\n");
    create(row,col);


}