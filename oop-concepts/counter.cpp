#include<iostream>
using namespace std;

class Student{
    public:
        int roll;
        string name;
        static int count;
        Student(string n){
            count++;
            name = n;
            roll = count;
        }

        void display(){
            cout<<"Name: "<<name<<" "<<"Roll: "<<roll<<endl;
        }
};

int Student::count = 0;

int main(){
    Student s1("chitrak");
    Student s2("soumili");
    Student s3("chi");
    s3.display();
}