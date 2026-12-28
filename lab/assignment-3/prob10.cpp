// Chitrak Betal

/*
PROBLEM STATEMENT:
Design a STUDENT class to store roll, name, course, admission date and marks in 5
subjects. Provide methods corresponding to admission (marks are not available then),
receiving marks and preparing mark sheet. Support must be there to show the number of
students who have taken admission.
*/

#include<iostream>
#include<string>

using namespace std;

class Student{
    private:
        int roll;
        string name;
        string course;
        string date;
        int marks[5];
        bool marksgot;

        static int totalStudent; // static variable to count the number of students

    public:
        Student() {
            roll = 0;
            name = "";
            course = "";
            date = "";
            marksgot = false;
            for (int i = 0; i < 5; i++) {
                marks[i] = 0;
            }
        }

        // initializing the values except the marks
        void addmision(int r,string n,string c,string d){
            roll = r;
            name = n;
            course = c;
            date = d;

            totalStudent++; // increating the counter when new student took admission
            cout << "Admission confirmed for " << name << " (Roll: " << roll << ")" << endl;
        }

        // function to get the marks from the user
        void setMarks(int arr[5]){
            for(int i=0;i<5;i++){
                marks[i] = arr[i];
            }
            marksgot = true;
            cout << "Marks received for Roll: " << roll << endl;
        }

        // Prepare a marksheet of the student containing all the details
        void marksheet(){
            cout<<"Roll: "<<roll<<endl;
            cout<<"Name: "<<name<<endl;
            cout<<"Course: "<<course<<endl;
            cout<<"Date of addmission: "<<date<< endl;

            if(marksgot == false){
                cout<<"Marks for this student is not available"<<endl;
                return;
            }

            int sum = 0;
            cout<<"Marks for the Student is:"<<endl;
            for(int i=0;i<5;i++){
                cout<<marks[i]<<"  ";
                sum += marks[i];
            }

            float average = (float)sum / 5.0;

            cout<<endl<<"Total Marks: "<<sum<<endl;
            cout<<"Average Marks: "<<average<<endl;
        }

        // Function that returns the number of students created
        static void admissionCount(){
            cout<<"Total number of student is: "<<totalStudent<<endl;
        }
};

int Student::totalStudent = 0;

int main(){
    Student s1;
    s1.addmision(10,"Chitrak","CSE","10-02-25");

    // student class is given the marks
    int marks[5] = {2,3,4,5,6};
    s1.setMarks(marks); 
    s1.marksheet();

    // static funtion can be called without object
    Student::admissionCount();
    return 0;
}
