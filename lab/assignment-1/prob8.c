//Chitrak Betal

// 8. Consider an array that stores roll, name, and score of number of students. Develop a function to sort the
// array. User of sort() will develop the comparison function for sorting on roll/score and ascending or
// descending order and reuse the same sort() function.

#include <stdio.h>
#include <stdlib.h>

struct Student{ // Structure to store the data of the student
    int roll;
    float score;
    char name[50];
};

// function to print the structure of the array
void printstudent(struct Student student[],int n){
    printf("name:\t\t\troll:\tscore\n");
    for(int i=0;i<n;i++){
        printf("%s\t\t%d\t%f\n",student[i].name, student[i].roll, student[i].score);
    }
    printf("\n");
}

// sort the array using the function pointers
void sort(struct Student student[],int n, int(*compare)(struct Student*,struct Student*)){
    // compare is a function pointer that has a return type of int and the argument struct *student
    // Bubble sort
    for(int i=0;i<n-1;i++){
        for(int j=0; j<n-i-1;j++){
            if(compare(&student[j],&student[j+1])>0){  // swap the values by passing its address
                // Swap the values
                struct Student temp = student[j+1];
                student[j+1] = student[j];
                student[j] = temp;
            }
        }
    }
}

int compareRollAscending(struct Student* a, struct Student* b){
    if(a->roll > b->roll) return 1; // return 1 means the order is not correct
    return 0;
}

int compareRollDescending(struct Student* a, struct Student* b){
    if(a->roll < b->roll) return 1; // return 1 means the order is not correct
    return 0;
}

int compareScoreAssending(struct Student* a, struct Student* b){
    if(a->score > b->score) return 1; // return 1 means the order is not correct
    return 0;
}

int compareScoreDescending(struct Student* a, struct Student* b){
    if(a->score < b->score) return 1; // return 1 means the order is not correct
    return 0;
}

int main(){
    printf("Enter the number of data:\n");
    int n;
    scanf("%d",&n);
    struct Student *student; // pointer of the type Student 
    student = (struct Student*)malloc(n*sizeof(struct Student)); // create memory to store the data
    // input the user values
    for(int i=0;i<n;i++){
        printf("Enter the name: \n");
        scanf("%s",student[i].name);
        printf("Enter the roll of the student:\n");
        scanf("%d",&student[i].roll);
        printf("Enter the score of the student: \n");
        scanf("%f",&student[i].score);
    }
    printstudent(student,n);

    while(1){
        printf("Sort the array in different methods:\n");
        printf("Enter 1 to sort by roll in ascending order\n");
        printf("Enter 2 to sort by roll in descending order\n");
        printf("Enter 3 to sort by score in increasing order\n");
        printf("Enter 4 to sort by score in descending order\n");
        printf("Enter 5 to exit:\n");
    
        int choice;
        scanf("%d",&choice);
        if(choice == 5){
            break;
        }
        printf("Enter 5 to Exit\n");
        switch(choice){
            case 1:
                sort(student,n,compareRollAscending); // passing funtion name by the use of function pointer
                break;
            case 2:
                sort(student,n,compareRollDescending); // passing funtion name by the use of function pointer
                break;
            case 3:
                sort(student,n,compareScoreAssending); // passing funtion name by the use of function pointer
                break;
            case 4:
                sort(student,n,compareScoreDescending); // passing funtion name by the use of function pointer
                break;
            case 5:
                exit(1);
        }
        printf("Sorted \n");
        printstudent(student,n);
    }
    return 0;
}