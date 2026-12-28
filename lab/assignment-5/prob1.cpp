// Chitrak Betal

/*
PROBLEM STATEMENT:
There are number of students. For every student roll (unique), name is to be
stored. For each subject, subject code and name is to be stored. A student can
opt for number of subjects. System should be able to maintain student list,
subject list and will be able to answer: i) which student has selected which
subjects and ii) for a subjects who are the students.
Design the classes and implement. For list consider memory data structure.
*/

#include<iostream>
using namespace std;

#define MAX_STUDENTS 50 // total students
#define MAX_SUBJECTS 20 // total subjects

// Class Subject contains the detials of a subject
class Subject {
    int code;
    string name;
    

public:
    Subject(){
        code = 0;
        name = ""; 
    }
    Subject(int code, string name) {
        this->code = code;
        this->name = name;
    }

    int getCode() {
        return code; 
    }
    
    string getName() {
        return name; 
    }
    void display() {
        cout << "Code: " << code << ", Subject: " << name << endl;
    }
    
};

// Class Student contails the details of a student
class Student {
    int roll;
    string name;
    
public:
    Student(){
        roll=0;
        name="";
    }
    Student(int roll, string name) {
        this->roll = roll;
        this->name = name;
        
    }

    int getRoll() {
        return roll; 
    }

    string getName() {
        return name; 
    }

    void display() {
        cout << "Roll: " << roll << ", Name: " << name << endl;
    }
};

// This class creates the logical relationship between the subject and student
class Mapping{

    Student* students;
    Subject* subjects;
    int map[MAX_STUDENTS][MAX_SUBJECTS]; // map with student as rows and subjects as columns

    int totalStudents;
    int totalSubjects;
public:
  Mapping(){
    totalStudents=0;
    totalSubjects=0;
    students  = new Student[MAX_STUDENTS];
    subjects = new Subject[MAX_SUBJECTS];

    // Initialise the map to all zero values
    for(int i=0;i<MAX_STUDENTS;i++){
        for(int j=0;j<MAX_SUBJECTS;j++){
             map[i][j]=0;
        }
    }
  }

  void addStudent(int roll, string name){
        students[totalStudents] = Student(roll, name);
        totalStudents++;
  }
  
  void addSubject(int code, string name){
        subjects[totalSubjects] = Subject(code, name);
        totalSubjects++;
  }
  
  // funtion to track which student is choosing which subjects
  void chooseSubject(int roll,int code){
    int studentIndex =-1, subjectIndex = -1;
    for(int i=0;i<totalStudents;++i){
        if(students[i].getRoll()==roll){
            studentIndex=i;
        }
    }

    for(int j=0;j<totalSubjects;++j){
        if(subjects[j].getCode()==code){
            subjectIndex=j;
        }
    }

    // if student i (with roll given) takes the subject j(code given) then the specific value in the map is made 1
    if(studentIndex!=-1 && subjectIndex!=-1){
         map[studentIndex][subjectIndex]=1;
    }
    else{
        cout << "Invalid mapping\n";
    }
  }
  
  // Function to find the which subjects are a particular student has taken(roll given)
  void showStudentSubjects(int roll){
     int studentIndex=-1;

     // Search for the row where roll matches and then all the non zero element of the row is the subjects that the student choose
     for(int i=0;i<totalStudents;++i){
        if(students[i].getRoll()==roll){
            studentIndex=i;
            break;
        }
     }
     if(studentIndex==-1){
        cout << "Student not found\n";
        return;
     }

     cout <<"Student: " << students[studentIndex].getName() << endl;
     cout<<"Subject choosen: "<<endl;

     // all the rows that are not zero means the student has taken that subject
     for(int j=0;j<totalSubjects;++j){
        if(map[studentIndex][j]){
            subjects[j].display();

        }
     }

  }
  // Function to know which students have taken a given subject(code given) 
  void showSubjectStudents(int code){
     int subjectIndex=-1;

     // Search for the column where code matches and then all the non zero element of the this particular column is the subjects that the student choose
     for(int j=0;j<totalSubjects;++j){
        if(subjects[j].getCode()==code){
            subjectIndex=j;
            break;
        }
     }
     if(subjectIndex==-1){
        cout << "Subject not found\n";
        return;
     }

     cout << "Subject : " << subjects[subjectIndex].getName()  << endl;
     cout << "Students who chose this subject: "<<endl;

     // all the columns that are not zero means the subject has been choosen by the students
     for(int i=0;i<totalStudents;++i){
        if(map[i][subjectIndex]){
            students[i].display();
        }
     }

  }
  
  // students are stored as rows
  void showAllStudents() {
        cout << "\nAll Students:\n";
        for (int i = 0; i < totalStudents; ++i)
            students[i].display();
    }
   
    // subjects are stored as columns
    void showAllSubjects() {
        cout << "\nAll Subjects:\n";
        for (int j = 0; j < totalSubjects; ++j)
            subjects[j].display();
    }



};




int main() {
    Mapping mapping;

    mapping.addStudent(1, "Alice");
    mapping.addStudent(2, "Bob");
    mapping.addStudent(3, "Charlie");

    mapping.addSubject(101, "Math");
    mapping.addSubject(102, "Physics");
    mapping.addSubject(103, "Chemistry");

    mapping.chooseSubject(1, 101);
    mapping.chooseSubject(1, 102);
    mapping.chooseSubject(2, 102);
    mapping.chooseSubject(2, 103);
    mapping.chooseSubject(3, 101);
    mapping.chooseSubject(3, 103);

    mapping.showAllStudents();
    mapping.showAllSubjects();

    mapping.showStudentSubjects(1);
    mapping.showSubjectStudents(102);
}