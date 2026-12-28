#include <bits/stdc++.h>
using namespace std;

class String{
    int *pcnt;
    int size;
    char* str;

    public:
        String(const char *s=""){
            int len = strlen(s);
            size = len;
            str = new char[len+1];

            pcnt = new int;
            *pcnt = 1;
            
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
                *pcnt += 1;
            }
            str = s.str;
        }

        String& operator=(String& s){
            if(this == &s){
                return *this;
            }

            *pcnt -= 1;
            if(*pcnt == 0){
                delete[] str;
                delete pcnt;
            }

            size = s.size;
            pcnt = s.pcnt;
            *pcnt += 1;
            str = s.str;

            return *this;
        }

        String operator+(String& s){
            String temp;
            temp.size = s.size + size;
            delete[] temp.str;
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

        ~String(){
            if(pcnt != NULL){
                *pcnt -= 1;
                if(*pcnt == 0){
                    delete[] str;
                    delete pcnt;
                }
            }
        }
        
};

int main(){
    const char* a = "abc";
    String s1("xyz");
    String s2("uituut");
    String s3(s1); // assignment
    String s4 = s2;
    s3.display();
    s4.display();

    String s5 = s3 + s4;
    s5.display();

    if(s1>s2){
        cout<<"s1 larger";
    }
    else cout<<"s2 larger";
}