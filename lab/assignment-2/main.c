//Chitrak Betal

/*
Write a program to store student information in a file and to do the following operations. Information includes roll, name, and score in five subjects. Use may like to add record (ensure roll number is unique), display all records showing roll, name and total score. User may search for the record against a roll. User may edit the details a record. User may delete record. Deletion may be logical (by some means indicate it is an invalid record and to be avoided in processing) and physical (file will not have the record).
*/

#include<stdlib.h>
#include<stdio.h>

struct student { // structure to store the details of the student
    int roll;
    char name[50];
    int marks[5];
    int  del;
};

int total(struct student* rec){ 
    // function to calculate the total score of the student
    int sum = 0;

    for(int i=0;i<5;i++){
        sum += rec->marks[i];
    }

    return sum;
}

int isunique(int roll, char filename[]){
    // Checks wheather the inputted roll number is unique or not

    FILE* fp = fopen(filename,"r"); // fp is the file pointer that points to the file stream in memory address
    if(fp == NULL){
        printf("Error in opening the file\n");
        exit(1);
    }

    struct student record; // a structure of type student is created

    while(fscanf(fp,"%d %s %d %d %d %d %d %d",&record.roll,record.name,&record.marks[0],&record.marks[1],&record.marks[2],&record.marks[3],&record.marks[4],&record.del) != EOF){
        // the value of each of the fields of a particular record is taken into the RAM from the file

        if(record.roll == roll && record.del == 0){
            // checks if it matches and it is not logically deleted from the file
            fclose(fp);
            return 0;
        }
    }

    fclose(fp); // closes the file
    return 1;
}

void addRecord(char filename[]){
    // function to add record of a student in a file taken as a argument of the function

    FILE* fp = fopen(filename,"a"); // tp add a record the file is opened in append mode 

    if(fp == NULL){
        printf("Error in opening the file\n");
        exit(1);
    }

    struct student *record;
    record = (struct student*)malloc(sizeof(struct student)); // memory is allocated to store the records of the student

    printf("Enter the roll number of the student:\n");
    scanf("%d",&record->roll);

    if(!isunique(record->roll,filename)){
        // checks if the roll number already exists in the file
        printf("Roll number already exists! Please enter a unique roll number!\n");
        fclose(fp);
        free(record);
        return;
    }

    // takes input form the user
    printf("Enter the name of the student:\n");
    scanf(" %s", record->name);

    printf("Enter the marks one by one:\n");
    for(int i=0;i<5;i++){
        scanf("%d",&record->marks[i]);
    }
    record->del = 0; // sets the flag that it is not logically deleted
    
    fprintf(fp,"%d %s %d %d %d %d %d %d\n",record->roll,record->name,record->marks[0],record->marks[1],record->marks[2],record->marks[3],record->marks[4],record->del); // writes all the values to the file

    fclose(fp);
    printf("Record added successfully!\n");

    free(record);
    return;

}

void displayRecord(char filename[]){
    // display all the content of the file

    FILE* fp = fopen(filename,"r");
    if(fp == NULL){
        printf("Error in opening the file\n");
        exit(1);
    }

    struct student record;

    printf("Roll\t\tName\tTotal\n");
    while(fscanf(fp,"%d %s %d %d %d %d %d %d",&record.roll,record.name,&record.marks[0],&record.marks[1],&record.marks[2],&record.marks[3],&record.marks[4],&record.del) != EOF){ 
        //takes all the values form file and store it in variable in the main meomory

        if(record.del == 0){
            printf("%d\t%s\t\t%d\n",record.roll,record.name,total(&record));
            // print the required in the output screen
        }
    }

    fclose(fp);
    return;
}

void searchRecord(char filename[]){
    // search for a result in the file based on this roll number

    FILE* fp = fopen(filename,"r");

    if(fp == NULL){
        printf("Error in opening the file\n");
        exit(1);
    }

    struct student record;
    
    // takes the roll from the user
    int roll;
    printf("Enter the roll number of the student to search:\n");
    scanf("%d",&roll);

    int found = 0; // flag to check if search result is found
    while(fscanf(fp,"%d %s %d %d %d %d %d %d",&record.roll,record.name,&record.marks[0],&record.marks[1],&record.marks[2],&record.marks[3],&record.marks[4],&record.del) != EOF){

        if(record.roll == roll && record.del == 0){
            printf("Record found:\n");
            printf("Roll\tName\tMarks1\tMarks2\tMarks3\tMarks4\tMarks5\tTotal\n");
            // printing the result in the console by getting the values from the file

            printf("%d\t%s\t%d\t%d\t%d\t%d\t%d\t%d\n",record.roll,record.name,record.marks[0],record.marks[1],record.marks[2],record.marks[3],record.marks[4],total(&record));
            found = 1;
            break;
        }
    }

    if(!found){
        printf("No record found with the given roll number!\n");
    }

    fclose(fp);
    return;
}

void editRecord(char filename[]){
    // Edit any record any data present in the file

    FILE* fp = fopen(filename,"r+");

    char newfile[] = "new.txt";
    FILE* newfp = fopen(newfile,"w"); // temporary file is created in the write mode

    if(fp == NULL || newfp == NULL){
        printf("Error in opening the file\n");
        exit(1);
    }

    struct student record;
    int roll;
    printf("Enter the roll number of the student to edit:\n");
    scanf("%d",&roll);
    
    int found = 0;

    while(fscanf(fp,"%d %s %d %d %d %d %d %d",&record.roll,record.name,&record.marks[0],&record.marks[1],&record.marks[2],&record.marks[3],&record.marks[4],&record.del) != EOF){
        if(record.roll == roll && record.del == 0){
            found = 1;
            // if that roll number is found then the new details of the student are taken

            printf("Record found. Enter new details:\n");
            printf("Enter the name of the student:\n");
            scanf(" %s", record.name);

            printf("Enter the marks one by one:\n");
            for(int i=0;i<5;i++){
                scanf("%d",&record.marks[i]);
            }
        }

        fprintf(newfp,"%d %s %d %d %d %d %d %d\n",record.roll,record.name,record.marks[0],record.marks[1],record.marks[2],record.marks[3],record.marks[4],record.del);
        // the updated results are not written int the temporary file created
            
    }
    fclose(fp);
    fclose(newfp);

    if(found == 0){
        // if record is not found then no changes required and temporary file is deleted
        remove(newfile); 
        printf("No record found with the given roll number!\n");
    }
    else{
        // if the record is found then the temporary file is renamed as the main filename 
        remove(filename);
        rename(newfile, filename);
        printf("The record updated successfully\n");
    }
    return;
}

void deleteRecordLogically(char filename[]){
    // changes the del flag to 1

    FILE* fp = fopen(filename,"r+");

    char newfile[] = "new.txt"; 
    FILE* newfp = fopen(newfile,"w");
    // temporary file created and opened in write mode

    if(fp == NULL || newfp == NULL){
        printf("Error in opening the file\n");
        exit(1);
    }
    struct student record;
    int roll;
    printf("Enter the roll number of the student to delete:\n");
    scanf("%d",&roll);
    
    int found = 0;
    while(fscanf(fp,"%d %s %d %d %d %d %d %d",&record.roll,record.name,&record.marks[0],&record.marks[1],&record.marks[2],&record.marks[3],&record.marks[4],&record.del) != EOF){
        if(record.roll == roll && record.del == 0){
            found = 1;
            record.del = 1; // if the record is found then the flag is updated
        }

        // whole recored is writted in the temporary file
        fprintf(newfp,"%d %s %d %d %d %d %d %d\n",record.roll,record.name,record.marks[0],record.marks[1],record.marks[2],record.marks[3],record.marks[4],record.del);
            
    }
    fclose(fp);
    fclose(newfp);

    if(found == 0){
        remove(newfile);
        printf("No record found with the given roll number!\n");
    }
    else{
        //temporary file is renamed
        remove(filename);
        rename(newfile, filename);
        printf("The record was logically deleted.\n");
    }
    return;
}

void deleteRecordphysically(char filename[]){
    // this function deletes the record completely from the file
    FILE* fp = fopen(filename,"r+");

    char newfile[] = "new.txt";
    FILE* newfp = fopen(newfile,"w");

    if(fp == NULL || newfp == NULL){
        printf("Error in opening the file\n");
        exit(1);
    }

    struct student record;
    int roll;
    printf("Enter the roll number of the student to delete:\n");
    scanf("%d",&roll);
    
    int found = 0;
    while(fscanf(fp,"%d %s %d %d %d %d %d %d",&record.roll,record.name,&record.marks[0],&record.marks[1],&record.marks[2],&record.marks[3],&record.marks[4],&record.del) != EOF){

        if(record.roll == roll && record.del == 0){
            found = 1;
        }
        else{
            // if the roll number does not match then write the data to temporary file
            fprintf(newfp,"%d %s %d %d %d %d %d %d\n",record.roll,record.name,record.marks[0],record.marks[1],record.marks[2],record.marks[3],record.marks[4],record.del);
        }
            
    }
    fclose(fp);
    fclose(newfp);

    if(found == 0){
        remove(newfile);
        printf("No record found with the given roll number!\n");
    }
    else{
        // rename the temporary file and replaced
        remove(filename);
        rename(newfile, filename);
        printf("The record deleted successfully from the database\n");
    }
    return;
}


int main() {
    char filename[] = "record.txt";
    remove(filename);

    while(1){
        printf("Enter the operation to perform:\n");
        printf("Enter 1 to Add a record\n");
        printf("Enter 2 to Display all records\n");
        printf("Enter 3 to search for a record\n");
        printf("Enter 4 to edit a record\n");
        printf("Enter 5 to delete a record logically\n");
        printf("Enter 6 to delete a record physically\n");
        printf("Enter 0 to Exit\n");

        int choice;
        scanf("%d", &choice);
        if(choice == 0) break;
        
        switch(choice){
            case 1:
                addRecord(filename);
                break;
            case 2:
                displayRecord(filename);
                break;
            case 3:
                searchRecord(filename);
                break;
            case 4:
                editRecord(filename);
                break;
            case 5:
                deleteRecordLogically(filename);
                break;
            case 6:
                deleteRecordphysically(filename);
                break;
            default:
                break;
        }
    }
    
    return 0;
}