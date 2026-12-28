//Chitrak Betal
// 5. Store name and age of number of persons (number provided at run time). Collect the data and display data in
// the ascending order of age. Implement without using structure. Write functions for memory allocation of the list, 
// sorting and display of data.

#include <stdio.h>
#include <stdlib.h>
#include<string.h>


void allocate(char ***name, int **ages, int n){ // array of names and ages are created 

    *name = (char**) malloc(n*sizeof(char*)); // dynamic allocation of memory to create the name array
    *ages = (int*)malloc(n*sizeof(int)); // dynamic allocation of memory to create the ages array

    for(int i=0;i<n;i++){
        (*name)[i] = (char*)malloc(50*sizeof(char));
    }
}

void sort(char **name, int *ages, int n){ // using bubble sort to sort the array based on the age of the person
    for(int i=0; i<n-1;i++){
        for(int j=1;j<n-i;j++){
            if(ages[j-1]>ages[j]){
                // swap the values
                int temp = ages[j-1];
                ages[j-1] = ages[j];
                ages[j] = temp;

                char tempName[50]; // swap the names according to the ages
                strcpy(tempName,name[j-1]);
                strcpy(name[j-1],name[j]);
                strcpy(name[j],tempName);
            }
        }
    }
}

void display(char **name, int *ages, int n){ // display function to print the names and ages
    for(int i=0;i<n;i++){
        printf("\n Sorted data sorted by ages is: %s %d \n",name[i],ages[i]);
    }
}

int main(){
    int n;
    char **name; // pointer or a array is passed as the input for the function allocate to reflect the changes
    int *ages;

    printf("Enter the number of persons");
    scanf("%d",&n);

    allocate(&name, &ages, n);

    for(int i=0;i<n;i++){
        printf("Enter the name of the person: \n");
        scanf("%s",name[i]);
        printf("Enter their respective ages: \n");
        scanf("%d",&ages[i]);
    }
    sort(name,ages,n);
    display(name,ages,n);
    return 0;
}