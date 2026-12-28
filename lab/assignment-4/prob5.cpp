// Chitrak Betal

/*
PROBLEM STATEMENT:
Design a STRING class, which will have the initialization facility similar to array
class. Provide support for
1. Assigning one object for another,
2. Two string can be concatenated using + operator,
3. Two strings can be compared using the relational operators.

Modify the STRING class so that assigning/initializing a string by another will not
copy it physically but will keep a reference count, which will be incremented.
Reference value 0 means the space can be released
*/

#include <bits/stdc++.h>
using namespace std;

class String{
    int *pcnt; // reference pointer to count the number of same memory space pointed by differnet pointers
    int size;
    char* str;

    public:
        String(const char *s=""){
            int len = strlen(s);
            size = len;
            str = new char[len+1];

            pcnt = new int;
            (*pcnt) = 1; // At the time of call of constructor the first object is initialized
            
            for(int i=0;i<len;i++){
                str[i] = s[i];
            }
            str[len] = '\0';
        }


        String(const String& s){
            int len = s.size;
            size = len;
            pcnt = s.pcnt; 
            if(pcnt != NULL){
                (*pcnt) += 1; // whenever the copy constructor is invoked the number of pointers pointing is increasing by one
            }
            str = s.str; // Shalow copy is being done
        }

        String& operator=(String& s){
            if(this == &s) return *this;

            // this object leaves its old string, so that string is freed if no one else uses it
            (*pcnt) -= 1;
            if((*pcnt) == 0){
                delete[] str;
                delete pcnt;
            }

            pcnt = s.pcnt;
            size = s.size;
            if(pcnt != NULL){
                (*pcnt) += 1; // whenever the assignment overaraotor overloading is invoked the number of pointers pointing is increasing by one
            }

            str = s.str;  // Shalow copy is being done

            return *this;
        }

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

        bool operator==(String &s){
        return strcmp(str, s.str)==0;
        }


        bool operator<(String &s){
        return  strcmp(str, s.str)<0;
        }


        bool operator>(String &s){
        return strcmp(str, s.str)>0;
        }


        void display(){
            for(int i=0;i<size;i++){
                cout<<str[i];
            }
            cout<<endl;
        }

        int ref(){
            return (*pcnt);
        }

        // second object created by the copy constructor and the pointer points to the same location and it cannot be fred
        // until no pointer is associated with that block,
        // it can only be deleted when no pointer is pointing to the data
        ~String(){
            if(pcnt != NULL){
                (*pcnt) -= 1; 
                if((*pcnt) == 0){
                    delete[] str;
                    delete pcnt;
                }
            }
        }
        
};

int main(){
    const char* a = "abc";
    
    // a new object is created
    String s1(a);
    cout<<"First object: "<<s1.ref()<<endl;

    // second object created by the copy constructor and the pointer points to the same location and it cannot be freed until no pointer is associated with that block
    String s2(a);
    cout<<s2.ref()<<endl;
    String s3(s1); 
    
    String s4 = s2;
    s3.display();
    cout<<s3.ref()<<endl;
    s4.display();
    cout<<s4.ref()<<endl;

    String s5 = s3 + s4;
    
    s5.display();

    if(s1>s2){
        cout<<"s1 larger";
    }
    else if(s1<s2) cout<<"s2 larger";
    else cout<<"Equal";
    cout<<endl;

    return 0;
}