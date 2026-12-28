// Chitrak Betal

/*
PROBLEM STATEMENT:
Each cricketer has name, date of birth and matches played. Cricketer may be a
bowler or batsman. For a bowler, number of wickets taken, average economy is
stored. For a batsman, total runs scored, average score is stored. A double
wicket pair is formed taking a bowler and a batsman. An all-rounder is both a
bowler and batsman. Support must be there to show the details of a cricketer,
bowler, batsmen, all-rounder and the pair.
Design the classes and implement.
*/

#include<iostream>
using namespace std;

// Crickter class is abstruct class
class Cricketer{
protected:
   string name;
   string dob;
   int matches;
public:
   Cricketer(){}
   
   Cricketer(string name,string dob,int matches){ // initialise the values from the parameterised constructor
    this->name = name;
    this->dob = dob;
    this->matches = matches;
   }

   virtual void showDetails() {
        cout << "Name: " << name << "\nDOB: " << dob 
             << "\nMatches Played: " << matches << "\n";
    }

    virtual ~Cricketer(){};
};

// derived as virtual class to avoid the diamond problem
class Batsman: virtual public Cricketer{
protected:
    int totalRuns;
    float averageScore;
public:
    // constructor that also feed values to the constructor of the parent class
   Batsman(string n, string d, int m, int runs, float avg):Cricketer(n, d, m){
        totalRuns = runs;
        averageScore = avg;
    }

    // overridden funtion that first display the common details and then the extra details of the batsman
    void showDetails() override {
        Cricketer::showDetails();
        cout << "Role: Batsman\n"
             << "Total Runs: " << totalRuns << "\n"
             << "Average Score: " << averageScore << "\n";
    }

};

// derived as virtual class to avoid the diamond problem
class Bowler: virtual public Cricketer{
protected:
  int wickets;
  float averageEconomy;

public:
  Bowler() {}
  // constructor that also feed values to the constructor of the parent class
    Bowler(string n, string d, int m, int w, float eco):Cricketer(n, d, m){
        wickets = w;
        averageEconomy = eco;
    }
    // overridden funtion that first display the common details and then the extra details of the bowler
    void showDetails() override {
        Cricketer::showDetails();
        cout << "Role: Bowler\n"
             << "Wickets: " << wickets << "\n"
             << "Average Economy: " << averageEconomy << "\n";
    }
  
};

// Class AllRounder is inherited from both batsman and bowler
class AllRounder: public Bowler,public Batsman{
public:

    // constructor that populates the constructor of cricketer , batsman, bowler class
   AllRounder(string name,string dob,int matches,int wicket,float eco,int runs,float avg)
    :Cricketer(name,dob,matches),
    Batsman(name,dob,matches,runs,avg),
    Bowler(name,dob,matches,wicket,eco)

   {}

   // all the details are printed in case of all rounder
   void showDetails() override {
        cout << "All-Rounder Details:\n";
        Cricketer::showDetails();
        cout << "Batting -> Runs: " << totalRuns 
             << ", Avg: " << averageScore << "\n";
        cout << "Bowling -> Wickets: " << wickets 
             << ", Economy: " << averageEconomy << "\n";
    }

};

// class to form a relationship between a bowler and a batsman
class DoubleWicketPair {
    Bowler* bowler;
    Batsman* batsman;
public:
    // pointer for both of the Bowler and Batsman are taken
    DoubleWicketPair(Bowler* b, Batsman* bt) {
        bowler = b;
        batsman = bt;
    }

    // we explicitly mention which showdetails function is to be used
    void showPair() {
        cout << "Double Wicket Pair Details\n";
        cout << "Bowler Details:\n";
        bowler->showDetails();
        cout << "Batsman Details:\n";
        batsman->showDetails();
        
    }
};

int main(){
    Batsman virat("Virat Kohli", "05-11-1988", 290, 13000, 58.2);
    Batsman dhoni("MS Dhoni", "07-07-1981", 350, 10773, 50.6);
    AllRounder jadeja("Ravindra Jadeja", "06-12-1988", 200, 220, 4.8, 2750, 35.5);
    Bowler shami("Mohammed Shami", "03-09-1990", 100, 180, 5.4);

   
    cout << "Individual Cricketer Details\n";
    virat.showDetails();
    cout << "\n";
    dhoni.showDetails();
    cout << "\n";
    jadeja.showDetails();
    cout << "\n";
    shami.showDetails();

    DoubleWicketPair pair(&shami, &virat);
    pair.showPair();

    return 0;

}