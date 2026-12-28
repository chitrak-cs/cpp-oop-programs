// Chitrak Betal

/*
PROBLEM STATEMENT: Consider a class Student with roll, name and score as attributes. Support to take
and display data is also there. One wants to works with array of Student
objects. May collect data for array elements, display those. In case index goes
out of bounds, exception is to be raised with suitable message.
*/

#include<iostream>
using namespace std;
#define MAX 100

 class Student{
    int roll;
    string name;
    int score;
    public:
        Student(){ // Default constructor
            roll = -1;
            name = "";
            score = 0;
        }
        Student(int roll, string name,int score){ // Parametarised constructor
            this->roll = roll;
            this->name = name;
            this->score = score;
        }

        void display(){
            cout<<"Roll number: "<<roll<<endl;
            cout<<"Name: "<<name<<endl;
            cout<<"Score: "<<score<<endl;
        }
 };

 // Class to contain the array of student objects
 class StudentList{
    Student students[MAX];
    int count;

    public:
        StudentList(){
            count = 0;
        }

        void addStudent(int roll,string name,int score){
            if(count >= MAX){
                cout<<"Not enough space";
                return;
            }
            students[count] = Student(roll,name,score);
            count++;
        }

        void displayIndex(int index){
            if(index < 0){
                throw -1; // error is thrown
            }
            else if(index >= count){
                throw 1;
            }

            cout<<"The details of the student is:"<<endl;
            students[index].display();
        }

        void displayAll(){
            cout<<"The required details of all students:"<<endl;
            for(int i=0;i<count;i++){
                students[i].display();
            }
        }
 };

 int main(){
    StudentList list;
    list.addStudent(10,"Chitrak",90);
    list.addStudent(3,"Diptarko",100);
    list.addStudent(5,"Mahesh",9);

    try{
        list.displayIndex(10); // in the try block we try to execute the function, if any error is thrown it goes to the catch block
    }
    catch(int e){ // e is the argument for what ever is thrown
        if(e == -1){
            cout<<"Index is too low!"<<endl;
        }
        else if(e == 1){
            cout<<"Index is too high!"<<endl;
        }
    }

    list.displayAll();
    return 0;
 }