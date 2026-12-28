// Basic STL functions

#include <bits/stdc++.h>
using namespace std;

// STL is divided imto 4 parts:
// Algorithms
// Containers
// Functions
// Iterators

// This file contains something about container snad iterators

void explainPair()
{ // Explains everything about pair type data type
    pair<int, int> p = {1, 3};
    cout << p.first << " " << p.second << endl;                                    // prints the first element of the integer pair, followed by the second element
    pair<int, pair<int, int>> p1 = {1, {3, 4}};                                    // compound pair, where the first element is an integer and the next element is another pair of integers
    cout << p1.first << " " << p1.second.second << " " << p1.second.first << endl; // First it prints the first integer... Then p1.second points to the 2nd element of the outer pair p1, which is another pair of int.
    // So, p1.second.second is the second element of the second pair of ingegers. Similiarly, p1.second.first prints the irst integer of the second pair of integers
    pair<int, int> arr[] = {{1, 2}, {2, 5}, {5, 1}}; // We can also declare an array of the type pair<int, int>
    cout << arr[1].second << endl;                   // This is how individual integer elements of the pair type array is accessed
    pair<int, int> p2;
    p2.second = 2;
    p2.first = 1;                                 // This is also how a pair can be declared and its elements initialized seperately
    cout << p2.first << " " << p2.second << endl; // This is how it is printed
}

void explainVector()
{
    vector<int> v;     // empty vector of type int is declared
    v.push_back(1);    // push_back stores 1 into that vector and subsequent uses of this function dynamically increases the size of the array and places element into that stored location.
    v.emplace_back(2); // emplace_back does the same thing as push_back, but is slightly more efficient
    v.emplace_back(3);

    vector<pair<int, int>> v1; // declares a vector of the type pair<int, int>, a pair of integers
    v1.push_back({1, 2});      // push_back places an element into the vector. Notice the syntax
    v1.emplace_back(1, 2);     // emplace_back also pushes an element into the vector. Notice the change in format... It automatically creates a pair of integers and pushes it into the vector

    vector<int> v2(5, 100); // creates a vector of size 5, (the first element), with the values contained in those 5 places, 100 (the 2nd element)

    vector<int> v3(5); // creates a vector of size 5, initializing each element to be 0 (may also in some cases store garbage values)

    vector<int> v4(v2); // creates a vector , and copies all the content from the vector v2, into this vector
    // size of a vector can be increased even after declaring the size of the vector initally

    // For accessing the elements:
    cout << v[0] << endl;    // outputs the element a the 0th index
    cout << v.at(0) << endl; // this does the same thing, bu tisnot widely used

    // The other way we can achieve this is using an 'iterator':
    // Iterator points to the memory of the element it points to...

    vector<int>::iterator it = v.begin(); // This creates an iterator pointing to the beginning (the first element) of the vector, in this case, it is 1. The syntax written is essential
    it++;                                 // This shifts the iterator element one place to the right, now it is pointing to the second element, 2.

    cout << *(it) << endl; // *(it) prints the value stored at the specified element, 2.

    // Some other examples of useful iterators are:

    vector<int>::iterator it1 = v.end();            // Points to the memory location right after the last element of the vector of which the iterator points to
    it1--;                                          // Now it points to the last element of the vector
    vector<int>::reverse_iterator it2 = v.rbegin(); // rend() and rbegin() are never used, and these are reverse iterators. rbegin() points to the memory location pointing to the last element of the vector
    vector<int>::reverse_iterator it3 = v.rend();   // rend points to the memory location just before the beginning of the vector
    // rend and rbegin reverses the vector, and then act like end() and begin() functions. If we do it2++ or it3++, it actually moves the iterator leftwards in the original vector, or rightwards, as a normal iterator does, in the reversed vetor

    cout << v.back() << endl; // prints the backmost element, here 3, as an output.

    // printing the entire vector, for doing this, there are a couple of ways:
    // If we know the number of elements, we can just apply a for loop, and print v[i];

    for (int i = 0; i < 3; i++)
    {
        cout << v[i] << " ";
    }

    // But, if we do not know the size of the vector, we can use the help of iterators

    for (vector<int>::iterator it = v.begin(); it != v.end(); it++)
    {                         // Declares and initializes it as an iterator
        cout << *(it) << " "; // Prints the element that it points to
    }

    // However, writing all this is cumbersome, and does not adhere to the spirit of STL... Hence, we replace vector<int>::iterator with 'auto' data type.
    // When auto is used, the computer automatically realizes what kind of data type we want to use, and assigns the variable assigned under auto accordinly.

    for (auto it = v.begin(); it < v.end(); it++)
    {                         // auto it = v.begin() automatically creates a proper iterator and then increments it until before v.end() is reached
        cout << *(it) << " "; // Prints the element that it points to
    }

    // However, we can still shorten it... By using the for-each loop...

    for (auto it : v)
    {                      // Here, what this basically does is automatically assigns an 'iterator (not like a regular iterator), directly to the element of the vector, and after each iteration of the for loop, it points directly to the element, instead of the memory location of the element.
        cout << it << " "; // Since it points diretly to the element in this case, cout prints each individual element in each iteration of the for loop
    }

    // deleting the contents of a vector
    // This can be done by using the erase function. We can either provide the iterator pointing to the desired element to be deleted, or we can provide the iterator pointing to the starting point and the end point, right after the chunk of elemenrts we want to delete

    v.erase(v.begin() + 1);            // deletes the second element in the vector
    v.erase(v.begin(), v.begin() + 2); // deletes the elements in the 1st and second positions of the vector.

    // we can use push_back/emplace_back to insert elements atthe end of the vector. But if we want to insert something at any location or position of the vector, we use the function, insert:
    v.push_back(2);
    v.insert(v.begin(), 1);     // The syntax is: v.insert followed by the iterator, pointing to the position where we want a value to be inserted, followed by the value to be placed.
    v.insert(v.begin() + 2, 3); // This inserts 3 at the 2nd position (0, 1, 2) of the vector
    // Now the vector is again, {1, 2, 3}.

    // Now, if we want to insert multiple values at a given position: we can also use insert function for that
    v.insert(v.begin() + 3, 2, 4); // This function adds 2 occurances of 4 right after the 3rd value, in this specified syntax

    // Copyting the contents of a vector into another vector
    vector<int> copy = {5, 6, 0};
    // To copy this vector into vector v, we again use insert

    v.insert(v.end(), copy.begin(), copy.end());       // This copies (5, 6, 0) into the end position of the of the vector v. Now, if we want to insert only a portion of a vector into another vector:
    v.insert(v.end(), copy.begin(), copy.begin() + 1); // This only adds {5, 6} into the vector v., at the end.

    cout << v.size(); // outputs, 2, the size of the vector
    v.pop_back();     // Pops (removes) out the last element, in this case, 0, and the modified vector is everything but the last element.

    v3.swap(v2); // Swaps the contents of v2 and v3

    v.clear();         // Clears the contents of the vector... Now the vector v is just an empty vector
    cout << v.empty(); // returns true if the vector is empty, and falso is ther vector is not empty
}

void explainList()
{                        // Ditto similar to a vector, but it has additional features of front operations... ls.push_front and ls.emplace_front, ls.pop_front and ls.front
    list<int> ls;        // Declaring a list
    ls.push_back(2);     // {2}
    ls.emplace_back(3);  // {2, 3}
    ls.push_front(5);    // push_front is very very cheaper than insert function, with respect to time complexity. This places a single element at the front of the list after dynamically increasing the list size The vector now is {5, 2, 3}
    ls.emplace_front(4); // now the vector is {4, 5, 2, 3}
}

void explainDeque()
{
    // All of its functions are exactly the same as that of vectors and lists
}

void explainStack()
{                  // Works in the LIFO principle... Last in First Out
    stack<int> st; // Decalring a stack
    st.push(1);    // pushing an element 1
    st.push(2);    // pushing 2 after 1 in the LIFO principle. Thus, the stack becomes {1, 2}
    st.push(3);    // The stack becomes {3, 2, 1}
    st.push(3);    // {3, 3, 2, 1}
    st.emplace(5); // {5, 3, 3, 2, 1}

    cout << st.top(); // prints the last element to go into the stack. In this case, it is 5
    st.pop();         // pops out the last element to be entered into the stack, now the stack looks like {3, 3, 2, 1}

    cout << st.top();   // now it prints 3
    cout << st.size();  // it prints 4
    cout << st.empty(); // returns true if stack is empty, else returns false
    stack<int> st1;
    st1.push(5);
    st1.push(4);
    st1.push(6);
    st1.push(7);
    st.swap(st1); // swaps the content of st1 and st
    // functions like st[0] or st.begin()... Anything explained previously is not applicable for stacks
    // All operations are in O(1) time complexity
}

void explainQueue()
{
    queue<int> q;
    q.push(1);    // Like stack, now the queue looks like {1}
    q.push(2);    // {1. 2}
    q.emplace(4); // {1, 2, 4}

    q.back() += 5;     // For a queue, the back element is the last element to come in, 4. Hence, this operation modifies thew loop, so that niow the loop becomes {1, 2, 9}
    q.front();         // This returns the first element which is 1
    q.pop();           // removes the front most element, 1. Now the front element is 2
    cout << q.front(); // This prints the new front element, which is 2.

    // Rest functions like q.size(), swap and empty, are similar to that of stack. All operatoins, like stack have O(1), time complexity
}

void explainPQ()
{ // Priority queue works just like a queue, but it internally arranges the elements entered such that the largest element becomes the first element. This is called the maximum heap
    priority_queue<int> pq;
    pq.push(5);       // pushes 5 into the pq. The pq now becomes {5}
    pq.push(2);       // pushes 2 into the pq, but since 2 is less than 5, it stays after 5 in the pq. The resultant pq is {2, 5}
    pq.push(8);       // pushes 8 into the pq, but since 8 is greater than the previously largest element, it now becomes the first element of the pq. The resultant pq is {8, 5, 2}
    pq.emplace(10);   // pushes 10 into the pq. Again, since now, 10 is the largest element, it is the first element of the pq. The resultant is {10, 8, 5, 2}
    cout << pq.top(); // returns and prints 10, the top-most element of the pq

    pq.pop();         // pops out the first element of the pq, in this case 10
    cout << pq.top(); // now, 8 is the largest element, and hence, it gets printed

    // If we want the first element to be the minimum element entered, called the minimum heap, we can use the following format
    priority_queue<int, vector<int>, greater<int>> pq1; // This is the syntax to do so
    pq1.push(5);                                        // Pushes 5 into pq1. The pq1 becomes {5}
    pq1.push(2);                                        // Pushes 2 into pq1, but since this is minimum heap, it stays in front of 5 in pq1. The resultant pq1 becomes {2, 5}
    pq1.push(8);                                        // Pushes 8 into pq1, but again, the resultant heap becomes {2, 5, 8}
    pq1.emplace(10);                                    // The resultant pq1 beocmes {2, 5, 8, 10}

    cout << pq1.top(); // prints 2, the top-most element
    // push and pop happens in O(logn) time complexity, whil pop happens in O(1) time complexity
}

int main()
{
    explainPair();

    return 0;
}