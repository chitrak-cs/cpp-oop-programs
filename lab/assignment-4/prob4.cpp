// Chitrak Betal

/*
PROBLEM STATEMENT:
Design a STRING class, which will have the initialization facility similar to array
class. Provide support for
1. Assigning one object for another,
2. Two string can be concatenated using + operator,
3. Two strings can be compared using the relational operators.
*/

#include <bits/stdc++.h>
using namespace std;

class String{
    int size;
    char* str; // a pointer of char to store string

    public:
    // Member funtions
        String(const char *s=""){
            int len = strlen(s);
            size = len;
            str = new char[len+1];
            
            for(int i=0;i<len;i++){
                str[i] = s[i];
            }
            str[len] = '\0';
        }

        String(int si,const char *s=""){
            int len = si;
            size = len;

            str = new char[len+1];
            for(int i=0;i<len;i++){
                str[i] = s[i]; 
            }
            str[len] = '\0'; // this special charector is needed at the termination of the string
        }

        // Copy constructor responsible for the deep copy
        String(const String& s){ 
            int len = s.size;
            size = len;
            str = new char[len+1];

            for(int i=0;i<len;i++){
                str[i] = s.str[i]; // deap copy by copying each element
            }

            str[len] = '\0';
        }

        // Operator overloading so that any other object can be assigned value of another object
        String& operator=(String& s){
            if(this == &s) return *this; // prevent copying the same thing

            delete[] str; // free the old string
            size = s.size;
            int len = s.size;
            str = new char[len+1];

            for(int i=0;i<len;i++){
                str[i] = s.str[i];
            }
            str[len] = '\0';
            return *this;
        }

        // Operator overloading to concatinate two strings
        String operator+(String& s){
            String temp;
            temp.size = s.size + size;
            delete[] temp.str; // free the empty string made by the constructor
            temp.str = new char[temp.size+1];

            int j=0;
            for(int i=0;i<size;i++){
                temp.str[j] = str[i];
                j++;
            }
            for(int i=0;i<s.size;i++){
                temp.str[j] = s.str[i];
                j++;
            }
            temp.str[j] = '\0';

            return temp;
        }

        // All the relational operators are overloaded
        bool operator==(String &s){
            return strcmp(str, s.str)==0;
        }

        bool operator<(String &s){
            return  strcmp(str, s.str)<0;
        }


        bool operator>(String &s){
            return strcmp(str, s.str)>0;
        }

        bool operator !=(String &s){
            return strcmp(str, s.str) != 0;
        }

        bool operator>=(String &s){
            return strcmp(str, s.str)>=0;
        }

        bool operator<=(String &s){
            return strcmp(str, s.str)<=0;
        }

        void display(){
            for(int i=0;i<size;i++){
                cout<<str[i];
            }
            cout<<endl;
        }

        // Destructor to free the memory space occupied
        ~String(){
           if(str != NULL) delete[] str;
        }
        
};

int main(){
    const char* a = "abc";
    // s1,s2 initialized with the support of parametarised constructor
    String s1("xyz");
    String s2(3,a);

    // s3 initialized with the help of copy constructor
    String s3(s1); 
    s3.display();

    // s4 initialized with the help of =operator overloading
    String s4 = s2;
    s4.display();

    // String concatination
    String s5 = s3 + s4;
    s5.display();

    // check which one is the larger
    if(s1>s2){
        cout<<"s1 larger";
    }
    else if(s1 < s2){
        cout<<"s2 larger";
    }
    else{
        cout<<"Equal string";
    }
    cout<<endl;
}