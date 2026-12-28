// Chitrak Betal

/*
PROBLEM STATEMENT:
Design a class TIME which stores hour, minute and second. The class should have the
methods to support the following:
• User may give the time value in 24-hour format.
• User may give the time value in AM/PM format
• Display the time in 24-hour format.
• Display the time in AM/PM format.
• User may like to add minute with a time value.
*/

#include<iostream>

using namespace std;

class Time{
    private:
        int second;
        int minute;
        int hour;

        // private funtion to display
        void print(int val){
            if(val < 10) cout<<"0";
            cout<<val;
        }
    
    public:
        Time(){
            second = 0;
            minute = 0;
            hour = 0;
        }

        // set time in both 12 and 24 hour format but the data stored is in 24 hour format
        void setTime24(int h,int m,int s){
            second = s;
            minute = m;
            hour = h;
        }

        void setTime12(int h,int m,int s,bool isPM){
            minute = m;
            second = s;
            if(isPM){
                if(h == 12){
                    // 12:00 is 12 PM
                    hour = 12;
                }
                else hour = h+12;
            }
            else{
                if(h == 12){
                    // 00:00 is 12 AM
                    hour = 0;
                }
                else hour = h;
            }
        }

        void display24(){
            print(hour);
            cout<<":";
            print(minute);
            cout<<":";
            print(second);
            cout<<endl;
        }

        void display12(){
            const char* period = "AM";
            int temphr = hour;

            if (hour >= 12) {
                period = "PM";
                if (hour > 12) {
                    temphr = hour - 12;
                }
            }
            else if (hour == 0) {
                temphr = 12; // Midnight case
            }

            print(temphr);
            cout<<":";
            print(minute);
            cout<<":";
            print(second);
            cout<<" "<<period<<endl;
        }

        // Function to add minutes
        void addMinute(int min){
            minute += min;
            hour += minute/60;
            minute = minute % 60;
            hour = hour % 24;
        }
};

int main(){
    Time t;

    // Time initialised in 24 hour format and displayed in both formats
    t.setTime24(18,40,30);
    t.display24();
    t.display12();
    t.addMinute(21);
    t.display24();
    t.display12();

    // Time initialised in 24 hour format
    t.setTime12(4,10,45,true);
    t.display24();
    t.display12();

    return 0;
}