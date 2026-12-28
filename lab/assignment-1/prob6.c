//Chitrak Betal

// 5. Store name and age of number of persons (number provided at run time). Collect the data and display
// data in the ascending order of age. Implement without using structure. Write functions for memory
// allocation of the list, sorting and display of data.
// 6. Implement Q.5 using structure.

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

// A structure is created to store the age and the names of the students
struct Person{
    int age;
    char name[50];
};

void sort(struct Person *p, int n){ // sort the structures based on the age of the person
    for(int i=0; i<n-1;i++){
        for(int j=1;j<n-i;j++){
            if(p[j-1].age>p[j].age){
                // swap struct
                struct Person temp = p[j-1]; // new structure is created for swapping
                p[j-1] = p[j];
                p[j] = temp;
            }
        }
    }
}

void display(struct Person *p, int n){ // function to print the structure
    printf("The value in the ascending order is :\n");
    for(int i=0;i<n;i++){
        printf("\n Sorted data sorted by ages is: %s %d",p[i].name, p[i].age);
    }
    printf("\n");
}

int main(){
    printf("Enter the number of persons: \n");

    int n;
    scanf("%d",&n);
    struct Person *p = (struct Person *)malloc(n*sizeof(struct Person)); // dynamically creating the structure of n students input by the user
    printf("Enter the data of the persons: \n");

    for(int i=0;i<n;i++){
        printf("Enter the name of the person: \n");
        scanf("%s",p[i].name);
        printf("Enter the age of the person: \n");
        scanf("%d",&p[i].age);
    }
    sort(p,n);
    display(p,n);

    free(p);
    return 0;
}