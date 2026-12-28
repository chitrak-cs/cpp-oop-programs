// Chitrak Betal

/*
PROBLEM STATEMENT: 
In a library, for each book book-id, serial number (denotes copy number of a
book), title, author, publisher and price are stored. Book-id and serial number
together will be unique identifier for a book. Members are either student or
faculty. Each member has unique member-id. Name, e-mail, address are also to
be stored. For any transaction (book issue or return), members are supposed to
place transactions slip. User will submit member-id, book-id, and serial number
(only for book return). While processing a transaction, check the validity of the
member. While issuing, availability of a copy of the book is to be checked. While
returning a book, it is to be checked whether this copy was issued to the
member or not. A student member can have 2 books issued at a point of time.
For faculty members it is 10. Transaction information is to be stored like date of
transaction, member-id, book-id, serial number, returned or not. An entry is
made when book is issued and updated when the book is returned. For storing
the information consider files.
Design the classes and implement.
*/

#include <iostream>
#include <cstring>
#include <fstream>
using namespace std;
#define MAX 100

/// MEMBER CLASS 
class Member{
protected:
    char Type;
    int memberId;
    static int book_lim;
    string name,email, address;
public:
    // Default constructor
    Member() : memberId(0), Type('N') {}

    // Parameterized constructor
    Member(int id, string n, string e, string a, char t)
        : memberId(id), name(n), email(e), address(a), Type(t) {}
    
    virtual int getMaxBook()=0;

    char getType(){
        return Type;
    }
    int getMemberId(){
        return memberId;
    }
    virtual ~Member() {}
    virtual void readMember(ifstream& in) {
        in >> memberId;
        in >> name;
        in >> email;
        in >> address;
    }
    virtual void writeMember(ofstream& out) {
        out << memberId << endl;
        out << name << endl;
        out << email << endl;
        out << address << endl;
    }
};

class Student:public Member{
    static int maxBooks;
    public:
        Student(int id, string n, string e, string a): Member(id, n, e, a, 'S') {}
        Student() : Member(0, "", "", "", 'S') {}
        int getMaxBook(){
            return maxBooks;
        }

};
int Student::maxBooks=2;

class Faculty:public Member{
    static int maxBooks;
    public:
        Faculty(int id, string n, string e, string a): Member(id, n, e, a, 'F') {}
        Faculty() : Member(0, "", "", "", 'F') {}
        int getMaxBook(){
            return maxBooks;
        }
};
int Faculty::maxBooks=10;

class Memlist{
    Member* ml[MAX];
    int cnt;

    const string STUDENT_FILE;
    const string FACULTY_FILE;

 
    void readMemlist() {
        cnt = 0; // Start count at 0
        //Load Faculty
        ifstream f_fac;
        f_fac.open(FACULTY_FILE, ios::in);
        if (f_fac) { // Check if file opened
            int facultyCnt = 0;
            f_fac >> facultyCnt; // Read how many faculty
            for (int i = 0; i < facultyCnt; i++) {
                if (cnt >= MAX) break; // Stop if array is full
                ml[cnt] = new Faculty();
                ml[cnt]->readMember(f_fac);
                cnt++;
            }
            f_fac.close();
        }
        
        //Load Students
        ifstream f_stud;
        f_stud.open(STUDENT_FILE, ios::in);
        if (f_stud) { // Check if file opened
            int studentCnt = 0;
            f_stud >> studentCnt; // Read how many students
            for (int i = 0; i < studentCnt; i++) {
                if (cnt >= MAX) break; // Stop if array is full
                ml[cnt] = new Student();
                ml[cnt]->readMember(f_stud);
                cnt++;
            }
            f_stud.close();
        }
    }
    
    void saveMemlist() {
        ofstream f_stud;
        f_stud.open(STUDENT_FILE, ios::out);
        ofstream f_fac;
        f_fac.open(FACULTY_FILE, ios::out);
        
        if (!f_stud || !f_fac) {
            cout << "ERROR IN SAVING MEMBER'S DATA!" << endl;
            return;
        }

        int studentCnt = 0;
        int facultyCnt = 0;
        for (int i = 0; i < cnt; i++) {
            if (ml[i]->getType() == 'S') {
                studentCnt++;
            } else if (ml[i]->getType() == 'F') {
                facultyCnt++;
            }
        }
        f_stud << studentCnt << endl;
        f_fac << facultyCnt << endl;

        for (int i = 0; i < cnt; i++) {
            if (ml[i]->getType() == 'S') {
                ml[i]->writeMember(f_stud);
            } else if (ml[i]->getType() == 'F') {
                ml[i]->writeMember(f_fac);
            }
        }
        
        f_stud.close();
        f_fac.close();
    }
    
public:
    
    Memlist(string Sfile = "students.txt", string Ffile = "faculty.txt") 
        : STUDENT_FILE(Sfile), FACULTY_FILE(Ffile), cnt(0) {
        readMemlist();
    }

    // Destructor to delete allocated member objects
    ~Memlist() {
        saveMemlist();
        for(int i = 0; i < cnt; i++) {
            delete ml[i];
        }
    }
    int Search(int memID){
        for (int i=0;i<cnt;i++){
            if ((ml[i])->getMemberId()==memID)return i;
        }
        return -1;
    }
    int getMax(int memID){
        int i=Search(memID);
        if (i!=-1){
            return ml[i]->getMaxBook();
        }
        else{
            throw "Memory not in list";
        }
    }

    void addMember() {
        if (cnt >= MAX) {
            cout << "MEMBER LIST IS FULL!" << endl;
            return;
        }

        int id;
        string name, email, addr;
        char type;

        cout << "Enter Member ID: "; cin >> id;
        if(Search(id) != -1) {
            cout << "ERROR: Member ID exists already!" << endl;
            return;
        }
        cout << "Enter Name: "; cin>>  name;
        cout << "Enter Email: "; cin >> email;
        cout << "Enter Address: "; cin >> addr;
        cout << "Enter Type(S for Student, F for Faculty): "; cin >> type;

        if (type == 'S' || type == 's') {
            ml[cnt] = new Student(id, name, email, addr);
            cout << "Added Student Member!" << endl;
        } else if (type == 'F' || type == 'f') {
            ml[cnt] = new Faculty(id, name, email, addr);
            cout << "Added Faculty Member!" << endl;
        } else {
            cout << "Invalid member type!!" << endl;
            return;
        }
        cnt++;
    }
};

class Book{
    string bookId;
    int serialNo;
    double price;
    string title, author,publisher;
public :
        // Default constructor for array initialization
    Book() : serialNo(0), price(0.0) {}

        // Parameterized constructor
    Book(string bid, int sl, double pr, string t, string a, string p)
        : bookId(bid), serialNo(sl), price(pr), title(t), author(a), publisher(p) {}

    string getBookId(){
        return bookId;
    }
    int getSerialNo(){
        return serialNo;
    }

    void readbook(ifstream& in) {
        in >> bookId;
        in >> serialNo;
        in >> title;
        in >> author;
        in >> publisher;
        in >> price;
    }
    void writebook(ofstream& out) {
        out << bookId << endl;
        out << serialNo << endl;
        out << title << endl;
        out << author << endl;
        out << publisher << endl;
        out << price << endl;
    }
    void print(){
        cout << "  ID: " << bookId << ", Sl.No: " << serialNo << ", Title: " << title;
    }
};

class Booklist{
    Book bl[MAX]; // unique book - unique combination of b-id and sl no 
    bool IsP[MAX]; // is that unique book in library 
    // dest file of the books
    const string BOOK_FILE;
    int cnt;
    // private helper function 
    int Search(int SerialNo,string bookId){
        for (int i=0;i<cnt;i++){
            if (bl[i].getSerialNo() == SerialNo && bl[i].getBookId()==bookId){
                return i;
            }
        }
        return -1;
    }

    int Search(string bookId){  // is book present
        int j=-1;
        for (int i=0;i<cnt;i++){
            if (bl[i].getBookId()==bookId){
                j=i; 
            }
        }
        return j; // the last instance of a particular book id  
    }
    
    public : 
    void readBooklist(){
        ifstream f;
        f.open(BOOK_FILE,ios::in);
        if (!f) {   // File doesn't exist yet, Start with 0 books.
            cnt = 0;
            return;
        }
        // First, read the count
        f >> cnt;
        for (int i = 0; i < cnt; i++) {
            bl[i].readbook(f);
            f >> IsP[i]; // Also read the availability status
        }
        f.close();

    }
    void saveBooklist() {
        ofstream f;
        f.open(BOOK_FILE,ios::out);
        if (!f) {
            cout << "Error: Could not save books data." << endl;
            return;
        }
        
        // First, write the count
        f << cnt << endl;
        for (int i = 0; i < cnt; i++) {
            bl[i].writebook(f);
            f << IsP[i] << endl; // Also save the availability
        }
        f.close();
    }

    Booklist(string Bfile="Book.txt"):BOOK_FILE(Bfile){
        readBooklist();
    }
    ~Booklist(){
        saveBooklist();
    }
    int is_present(int Serialno,string bookId){
        int i;
        if ((i=Search(Serialno,bookId))!=-1){
            return IsP[i];
        }
        else{
            return -1;
        }
    }
    void add_book(Book b){
        if (cnt >= MAX) {
            cout << "BOOKLIST FULL!" << endl;
            return;
        }  // if book has not been previously added add it 
        if (Search(b.getSerialNo(),b.getBookId())==-1){
            bl[cnt]=b;IsP[cnt]=1;
            cnt++;
        }
    }

    void borrowBook(int Serial, string bookid){
        int i = Search(Serial,bookid);
        if (i != -1) IsP[i]=0;
    }
    void returnBook(int Serial,string bookid){
        int i = Search(Serial,bookid);
        if (i != -1) IsP[i]=1; 
    }
    void print_available_books() {
    cout << "\n Books Available" << endl;
        bool isFound = false;
        for(int i = 0; i < cnt; i++) {
            if(IsP[i]) { // Only print if available
                bl[i].print();
                cout << " (Available)" << endl;
                isFound = true;
            }
        }
        if(!isFound) {
            cout << "No books currently available!" << endl;
        }
    }
};

class Transaction {
    int Mem,serialNo;
    string bookId,date;
    char type;
public:
        // Default constructor for array
    Transaction() : Mem(0), serialNo(0), type('N') {}

    // Parameterized constructor (no more cin)
    Transaction(int mid, int sl, string bid, string dt, char t)
        : Mem(mid), serialNo(sl), bookId(bid), date(dt), type(t) {}
    
    
    int getType() const{
        return type;
    }
    int get_memID() const{
        return Mem;
    }
    string get_bid() const{
       return bookId; 
    }
    int retSerial() const{
        return serialNo;
    }
    void readtransaction(ifstream& in) {
        in >> Mem;
        in >> serialNo;
        in >> bookId;
        in >> date;
        in >> type ;
    } 
    void writetransaction(ofstream& out) {
        out << Mem << endl;
        out << serialNo << endl;
        out << bookId << endl;
        out << date << endl;
        out << type << endl;
    }
    
};

class Tlist{
    Transaction T[MAX];
    int cnt;
    const string TRANSACTION_FILE;
    int Search(int memID){
        for (int i=0;i<cnt;i++){
            if ((T[i]).get_memID()==memID)return i;
        }
        return -1;
    }
    int Search(int sl, string bid) {
        for (int i = 0; i < cnt; i++) {
            if (T[i].retSerial() == sl && T[i].get_bid() == bid) {
                return i;
            }
        }
        return -1;
    }
    int Search(int memID, int sl, string bid) {
        for (int i = 0; i < cnt; i++) {
            if (T[i].get_memID() == memID && T[i].retSerial() == sl && T[i].get_bid() == bid) {
                return i;
            }
        }
        return -1;
    }
    void saveTlist() {
        ofstream f;
        f.open(TRANSACTION_FILE, ios::out);
        if (!f) {
            cout << "Error: Could not save transactions." << endl;
            return;
        }
        f << cnt << endl;
        for (int i = 0; i < cnt; i++) {
            T[i].writetransaction(f);
        }
        f.close();
    }
    void readTlist() {
        ifstream f;
        f.open(TRANSACTION_FILE, ios::in);
        if (!f) {
            cnt = 0;
            return;
        }
        f >> cnt;
        for (int i = 0; i < cnt; i++) {
            T[i].readtransaction(f);
        }
        f.close();
    }
    
public : 
    Tlist(string Tfile = "transactions.txt") : TRANSACTION_FILE(Tfile) {
        readTlist();
    }
    ~Tlist() {
        saveTlist();
    }
    void add_T(const Transaction& t) {
        if (cnt < MAX) {
        T[cnt] = t;
            cnt++;
        } else {
            cout << "Transaction list is full." << endl;
        }
    }
    void rem_T(const Transaction& t) {
        int i = Search(t.get_memID(), t.retSerial(), t.get_bid());
        if (i != -1) {
            // Found, now shift all elements after it down by one
            for (int j = i; j < cnt - 1; j++) {
                T[j] = T[j + 1];
            }
            cnt--; // Reduce the count
        }
    }
    int ret_numbook(int mem){
        int num_b =0;
        for (int i=0;i<cnt;i++){
            if  (T[i].get_memID()==mem){
                num_b++; // counting number of books that the member has borrowed
            }
        }
        return num_b;
       }
    int check_Valid_return(const Transaction& t){
        int i=Search(t.get_memID(),t.retSerial(),t.get_bid());
        if (i!=-1){
           return 1;
        }
        return 0;
    }
};


class Library{
    Memlist M;
    Tlist Tl;
    Booklist B;
    void Issue(const Transaction& T){
        if(Tl.ret_numbook(T.get_memID())<M.getMax(T.get_memID())){ // checking if max capacity of book issue has been crossed or not 
            if( B.is_present(T.retSerial(),T.get_bid())==1){ // check if book is present or  not 
                B.borrowBook(T.retSerial(),T.get_bid());
                Tl.add_T(T);
            };
        }
    }
    void Return(const Transaction& T){
        if (Tl.check_Valid_return(T)){
            B.returnBook(T.retSerial(),T.get_bid());
            Tl.rem_T(T);
        }

    }
public:
    // Public method to view available books
    void View_Available_Books() {
        B.print_available_books();
    }
    
    // Public method to add a new member
    void Add_New_Member() {
        M.addMember();
    } 

    // Public method to add a new book
    void Add_New_Book() {
        string bid, title, author, publisher;
        double price;
        int serialNo;
        cout << "Enter Book ID: "; cin >> bid;
        cout << "Enter Sl no :"; cin >> serialNo;
        cout << "Enter Title: "; cin >> title;
        cout << "Enter Author: "; cin >> author;
        cout << "Enter Publisher: "; cin >> publisher;
        cout << "Enter Price: "; cin >> price;
        Book b(bid,serialNo, price, title, author, publisher);
        B.add_book(b);
    }
    
    void Process_Transaction() {
        int memID, slNo;
        string bookID, date;
        char type;

        cout << "Enter Transaction Type (I for Issue, R for Return): ";
        cin >> type;
        cout << "Enter Member ID: "; cin >> memID;
        // 1. Check Member Validity
        if (M.Search(memID) == -1) {
            cout << "Error: Invalid Member ID." << endl;
            return;
        }
        cout << "Enter Book ID: "; cin >> bookID;
        cout << "Enter Serial Number: "; cin >> slNo;
        cout << "Enter Date (DD/MM/YYYY): "; cin >> date;
        // Create the transaction object
        Transaction T(memID, slNo, bookID, date, type);
        if (T.getType() == 'I' || T.getType() == 'i') {
            Issue(T);
        } else if (T.getType() == 'R' || T.getType() == 'r') {
            Return(T);
        } else {
            cout << "Invalid transaction type." << endl;
        }
    }

    void menu(){
        int choice=0;
        while (choice != 5 ){
            cout << "1. Add New Member" << endl;
            cout << "2. Add New Book" << endl;
            cout << "3. Process Transaction (Issue/Return)" << endl;
                cout << "4. View Available Books" << endl;
            // cout << "5. Display Books held by a Particular user" << endl;
            cout << "5. Exit" << endl;
            cout << "Enter your choice: ";
            cin >> choice;
            switch (choice) {
            case 1:
                Add_New_Member();
                break;
            case 2:
                Add_New_Book();
                break;
            case 3:
                Process_Transaction();
                break;
            case 4:
                View_Available_Books();
                break;
            case 5:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
            }
        }
    }

};

int  main(){
    Library L;
    L.menu();
    return 0;
}