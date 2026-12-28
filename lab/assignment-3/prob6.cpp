// Chitrak Betal

/*
PROBLEM STATEMENT:
Define a structure student with roll and score as attributes and with two member functions to take input and to show the data. Use the
member functions to take data for a structure variable and to show. Write global function i) to modify score and ii) to show the data again.
*/

#include<iostream>
using namespace std;

struct student{
    // Attribute
    int roll;
    int score;

    public:
    // Methods
        void input(){
            cout<<"Enter Roll Number:";
            cin >> roll;
            cout<<"Enter score:";
            cin >> score;
        }

        void showData(){
            cout<<"Roll: "<<roll<<endl;
            cout<<"Score: "<<score<<endl;
        }
};

// Global funtion to show and modify the score
void modify(student &s){ // takes student class as object
    cout << "Enter the new score:";
    cin >> s.score;
}
void show(student s){
    cout<<"Roll of the student:"<<s.roll<<endl;
    cout<<"The score of the student:"<<s.score<<endl;
}

int main(){
    student s;
    // funtion inside the class
    s.input();
    s.showData();

    // Global function
    modify(s);
    show(s);

    return 0;
}