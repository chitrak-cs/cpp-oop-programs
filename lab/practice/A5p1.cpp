#include<iostream>
using namespace std;

#define MAX_STUDENTS 50
#define MAX_SUBJECTS 20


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

class Mapping{

    Student* students;
    Subject* subjects;
    int map[MAX_STUDENTS][MAX_SUBJECTS];

    int totalStudents;
    int totalSubjects;
public:
  Mapping(){
    totalStudents=0;
    totalSubjects=0;
    students  = new Student[MAX_STUDENTS];
    subjects = new Subject[MAX_SUBJECTS];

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

    if(studentIndex!=-1 && subjectIndex!=-1){
         map[studentIndex][subjectIndex]=1;
    }
    else{
        cout << "Invalid mapping\n";
    }
  }
  
  // roll given find subjects

  void showStudentSubjects(int roll){
     int studentIndex=-1;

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

     for(int j=0;j<totalSubjects;++j){
        if(map[studentIndex][j]){
            subjects[j].display();

        }
     }

  }
  // when code(subject) given print students 
  void showSubjectStudents(int code){
     int subjectIndex=-1;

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
     for(int i=0;i<totalStudents;++i){
        if(map[i][subjectIndex]){
            students[i].display();
        }
     }

  }
  void showAllStudents() {
        cout << "\nAll Students:\n";
        for (int i = 0; i < totalStudents; ++i)
            students[i].display();
    }
   
    void showAllSubjects() {
        cout << "\nAll Subjects:\n";
        for (int j = 0; j < totalSubjects; ++j)
            subjects[j].display();
    }



};

class Manager {
    Mapping mapping;
public:
    void setupData(){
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
    }
    void showAllData(){
        mapping.showAllStudents();
        mapping.showAllSubjects();
    }
    void queryExamples(){
        mapping.showStudentSubjects(1);
        mapping.showSubjectStudents(102);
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