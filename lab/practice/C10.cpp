/*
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

        static int totalStudent;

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

        void addmision(int r,string n,string c,string d){
            roll = r;
            name = n;
            course = c;
            date = d;

            totalStudent++;
            cout << "Admission confirmed for " << name << " (Roll: " << roll << ")" << endl;
        }

        void getMarks(int arr[5]){
            for(int i=0;i<5;i++){
                marks[i] = arr[i];
            }
            marksgot = true;
            cout << "Marks received for Roll: " << roll << endl;
        }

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

        static void admissionCount(){
            cout<<"Total number of student is: "<<totalStudent<<endl;
        }
};

int Student::totalStudent = 0;

int main(){
    Student s1;
    s1.addmision(10,"Chitrak","CSE","10-02-25");
    int marks[5] = {2,3,4,5,6};
    s1.getMarks(marks);
    s1.marksheet();
    Student::admissionCount();
    return 0;
}
