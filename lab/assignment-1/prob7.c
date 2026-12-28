//Chitrak Betal

// 7. Maintain a list to store roll, name and score of students. As and when required student record may be
// added or deleted. Also, the list has to be displayed. Design suitable functions for different operations.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student{ // strucure to store the roll, score , name 
    int roll;
    float score;
    char name[50];
    struct Student* next;
};

// the implementation is done using linked list whose head is defined as a global variable
struct Student* head = NULL;

void addStudent(int roll, float score, char name[]){ // function to add student to the linked list
    struct Student* newStudent = NULL;
    newStudent = (struct Student*)malloc(sizeof(struct Student)); // allocating the space to store the data of the new node
    strcpy(newStudent->name, name);
    newStudent->roll = roll;
    newStudent->score = score;
    newStudent->next = NULL;

    if(head == NULL){ // if head is null then the head will be the given element
        head = newStudent; 
    }
    else{
        struct Student* p = head;
        while(p->next != NULL){ // loop to the end of the list and adding the node to the last
            p = p->next;
        }
        p->next = newStudent; // adding the node to the linked list
    }
    printf("Student added \n");

}

void display(){
    if(head == NULL){
        printf("No data found to display! \n");
        return;
    }
    struct Student* p = head;
    printf("Roll \t Name \t\t Score \n");
    while(p!= NULL){
        printf("%d \t %s \t\t %lf \n",p->roll, p->name, p->score);
        p = p-> next; // looping through the linked list to fetch the values of the score roll and name
    }
    return;
}

void Delete(int roll){
    if(head == NULL){
        printf("No records present \n");
        return;
    }

    struct Student* p = head;
    struct Student* q = NULL;

    if(head->roll == roll){ // if the first node is to be deleted
        head = head->next;
        free(p);
        printf("Student record deleted \n");
        return;
    }

    while(p!= NULL && p->roll != roll){ // loop through the linked list so that p points to the node to be deleted and q points to the previous node
        q = p;
        p = p->next;
    }

    if(p==NULL){
        printf("No records found \n");
    }
    else{
        q->next = p->next;
        free(p); // deallocate the memory
        printf("Student record deleted \n");
    }
    return;
}

int main(){
    
 while(1){
    int ch;
    printf("Enter your choice: \n");
    printf("Enter 1 to add student data \nEnter 2 for delete \nEnter 3 for Display \nEnter 4 for exit\n");
    scanf("%d",&ch);
    if(ch==4) break;
    switch(ch){
        case 1:{
            int roll;
            char name[50];
            float score;
            printf("Enter roll number: \n");
            scanf("%d",&roll);
            printf("Enter score of the student: \n");
            scanf("%f",&score);
            printf("Enter the student name: \n");
            scanf("%s",name);
            addStudent(roll,score,name);
            break;
        }
        case 2:{
            int roll;
            printf("Enter the roll of the student to be deleted:\n");
            scanf("%d",&roll);
            Delete(roll);
            break;
        }
        case 3:{
            display();
            break;

        }
    }
 }
    return 0;
}