// Chitrak Betal

/*
PROBLEM STATEMENT:
Create an APPLICANT class with application id (auto generated as last
id +1), name and score. Support must be there to receive applicant
data, show applicant details and to find out number of applicants.
*/

#include<iostream>
using namespace std;
#define MAX 100 // maximum number of applicant is to be stored

class Application{
    static int last_id; // static int for maintaining the id of the applicant
    int id;
    string name;
    float score;

    public:
        // id is autometically initialized
        Application(){
            last_id++;
            id = last_id;
        }

        void getdata(){
            cout<<"Enter name and score: "<<endl;
            cin >> name >> score;
        }

        void showdata(){
            cout<<"Name: "<<name<<endl;
            cout<<"Score: "<<score<<endl;
        }
};


class ApplicationList{
    int count;
    Application app[MAX];

    public:
        // default constructor initialize the value of count as 0
        ApplicationList(){
            count = 0;
        }

        void inputData(){
            app[count].getdata();
            count++;
        }

        void showall(){
            for(int i=0;i<count;i++){
                app[i].showdata();
            }
        }

        void total(){
            cout<<"Total number of student is: "<<count;
        }
};

int Application::last_id = 0; // static variables are to be initialised outside of the class

int main(){
    ApplicationList app;
    app.inputData();
    app.inputData();

    app.showall();
    app.total();

    return 0;
}