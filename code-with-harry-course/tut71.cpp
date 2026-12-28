#include<iostream>
#include<vector>
using namespace std;

//using vector
//Vector is a array which can be resized dyanmic memory 
//cplusplus.com
template <class T>
void display(vector<T> v)
{
    cout<<"Displaying the vector"<<endl;
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
int main(){
// Ways to create a vector

vector<int> vec1; //zero length vector
vector<char> vec2(4); // 4 element charecter vector
vector<char> vec3(vec2);  //4 element charecter vector from vec 2
vector<int> vec4(6,3); //6 element vector of 3s
/*
int element,size;
cout<<"Enter the size of the vector"<<endl;
cin>>size;
for ( int i = 0; i < size; i++)
{
    cout<<"enter an elemnt to add to this vector"<<endl;
    cin>>element;
    vec1.push_back(element);
}
//vec1.pop_back();
cout<<"the vector is"<<endl;
display(vec1);
vector<int>::iterator itr =vec1.begin();
vec1.insert(itr+1,2,56);   //itr+1 gives the position and 2 gives the number of copies
display(vec1);
*/
vec2.push_back('a');
display(vec2);
display(vec3);
display(vec4);
return 0;
}