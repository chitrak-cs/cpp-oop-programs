#include<iostream>
#include<cstring>
using namespace std;
// *s is used for multiple charecter but I have a doubt otherwise use string
class cwh  //class cwh is absturct base class
{
    protected:
    char title[30];
    float rating;
    public:
    cwh(const char *s, float r)
    {
        strcpy(title,s);
        rating=r;
    }
    virtual void display()=0; //do nothing function ie Pure VIrtual fuction
};


class cwhvideo:public cwh
{
    float videolength;
    public:
    cwhvideo(const char *s, float r, float v):cwh(s,r)
    {
        videolength=v;
    }
    void display()
    {
        cout<<"This is a amazing video title"<<title<<endl;
        cout<<"rating is "<<rating<< " out of 5 star"<<endl;
        cout<<"video length is "<<videolength<<" minutes"<<endl;
    }
};

class cwhtext:public cwh
{
    int textlength;
    public:
    cwhtext(const char *s, float r, int t):cwh(s,r)
    {
        textlength=t;
    }
    void display()
    {
        cout<<"This is a amazing text tutorial with title"<<title<<endl;
        cout<<"rating is "<<rating<< " out of 5 star"<<endl;
        cout<<"Number of words is "<<textlength<<" words"<<endl;
    }
};

int main(){
const char *title;
float rating,videolength;
int textlength;

//For video
title="C++ videos";
rating=4.5;
videolength=30.0;
cwhvideo v(title,rating,videolength);
v.display();

//For text
title="C++ text tutorial";
rating=4.1;
textlength=1000;
cwhtext t(title,rating,textlength);
t.display();

cwh *tut[2];//base class pointer
tut[0]=&v;
tut[1]=&t;
tut[0]->display();
tut[1]->display();    //if virtual is not used then the base class function display will be called

return 0;
}

/*
rules for virtual function
1. virtual function should be declared in base class
2. virtual function should be declared as public
3. they cannot be static
4. they are accesseed by object pointers
5. they can be a friend of another class
***If in derived class it does not get a function of same name then it will execute
the function of base class
*/