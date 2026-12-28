#include<stdio.h>
#include<stdlib.h>

struct Student{
    int roll;
    char name[20];
    int marks;
};

void addRecord(char filename[]){
    FILE* fp = fopen(filename,"a");
    if(fp == NULL){
        printf("Error opening the file");
        exit(1);
    }

    struct Student *record;
    record = (struct Student*)malloc(sizeof(struct Student));

    printf("Enter the roll number of the student:\n");
    scanf("%d",&record->roll);

    printf("Enter the name of the student:\n");
    scanf("%s",record->name);

    printf("Enter the marks of the student:\n");
    scanf("%d",&record->marks);

    fprintf(fp,"%d %s %d\n",record->roll,record->name, record->marks);

    fclose(fp);
    free(record);
    printf("Value added successfully\n");
    return;
}

void display(char filename[]){
    FILE* fp = fopen(filename,"r");
    if(fp == NULL){
        printf("Error opening the file\n");
        exit(1);
    }

    struct Student record;
    printf("Roll \t Name \t\t Marks\n");

    while(fscanf(fp,"%d %s %d",&record.roll,record.name,&record.marks) != EOF){
        printf("%d \t %s \t\t %d\n",record.roll, record.name, record.marks);
    }

    fclose(fp);
    return;
}

void update(int roll,char filename[]){
    FILE* fp = fopen(filename,"r+");

    char newfile[] = "temp.txt";
    FILE* newfp = fopen(newfile,"w");

    struct Student record;

    int found = 0;
    while(fscanf(fp,"%d %s %d",&record.roll,record.name,&record.marks) != EOF){
        if(roll == record.roll){
            found = 1;
            printf("Enter the new score:\n");
            scanf("%d",&record.marks);
        }

        fprintf(newfp,"%d %s %d\n",record.roll,record.name,record.marks);
    }
    
    fclose(fp);
    fclose(newfp);

    if(found == 0){
        printf("No record will that roll number is found\n");
        remove(newfile);
    }
    else{
        remove(filename);
        rename(newfile,filename);
        printf("Record updated successfully\n");
    }

    return;
}

int main(){
    char filename[] = "data.txt";
    remove(filename);


    addRecord(filename);
    addRecord(filename);

    display(filename);

    update(5,filename);

    return 0;
}