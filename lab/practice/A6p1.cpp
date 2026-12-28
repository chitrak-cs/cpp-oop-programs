/*In a library, for each book book-id, serial number (denotes copy number of a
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
Design the classes and implement.*/
#include <iostream>
#include <cstring>
#include <fstream>
using namespace std;

#define MAX 100
#define blen 10

class Book{
    string book_id;
    int Sl_no;
    double price;
    string title, author,publisher;
    public :
            // Default constructor for array initialization
        Book() : Sl_no(0), price(0.0) {}

        // Parameterized constructor
        Book(string bid, int sl, double pri, string t, string a, string p)
        : book_id(bid), Sl_no(sl), price(pri), title(t), author(a), publisher(p) {}

        // Book(const Book& b){
        //     book_id =b.book_id;
        //     Sl_no=++(*cnt);
        //     price=b.price;
        //     title=b.title;
        //     author=b.author;
        //     publisher=b.publisher;
        // }
        int getSl(){
            return Sl_no;
        }
        string get_BId(){
            return book_id;
        }

        // void writebook(ofstream& out){
        //   out <<  book_id <<  Sl_no << price << title << author << publisher ;
        // }
        // void readbook(ifstream& in){
        //     in >>  book_id >>   Sl_no >> price >> title >> author >>  publisher ;
        // }
        void writebook(ofstream& out) {
            out << book_id << endl;
            out << Sl_no << endl;
            out << price << endl;
            out << title << endl;
            out << author << endl;
            out << publisher << endl;
        }
        void readbook(ifstream& in) {
            in >> book_id;
            in >> Sl_no;
            in >> price;
            in >> title;
            in >> author;
            in >> publisher;
        }
        void print(){
        cout << "  ID: " << book_id << ", Sl.No: " << Sl_no << ", Title: " << title;
    }




};

class Booklist{
    Book bl[MAX]; // unique book - unique combination of b-id and sl no 
    bool IsP[MAX]; // is that unique book in library 
    // dest file of the books
    const string BOOK_FILE;
    int cnt;
    // private helper function 
    int Search(int Slno,string book_id){
        for (int i=0;i<cnt;i++){
            if (bl[i].getSl() == Slno && bl[i].get_BId()==book_id){
                return i;
            }
        }
        return -1;
    }

    int Search(string book_id){
        int j=-1;
        for (int i=0;i<cnt;i++){
            if (bl[i].get_BId()==book_id){
                j=i; 
            }
        }
        return j; // the last instance of a particular book id  
    }
    // is book present
    
    

    public : 
        void readBooklist(){
        ifstream f;
        f.open(BOOK_FILE,ios::in);
        if (!f) {
            // File doesn't exist yet, Start with 0 books.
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
        int is_present(int Slno,string book_id){
            int i;
            if ((i=Search(Slno,book_id))!=-1){
                return IsP[i];
            }
            else  return -1;

        }
        void add_book(Book b){
            if (cnt >= MAX) {
            cout << "Booklist is full." << endl;
            return;
            }// if book has not been previously added add it 
            if (Search(b.getSl(),b.get_BId())==-1){
                bl[cnt]=b;IsP[cnt]=1;
                cnt++;
            }
        }

        void borrow(int Sl, string bid){
            int i = Search(Sl,bid);
            if (i != -1) IsP[i]=0;
        }
        void return_b(int Sl,string bid){
            int i = Search(Sl,bid);
            if (i != -1) IsP[i]=1; 
        }
        void print_available_books() {
        cout << "\n--- Available Books ---" << endl;
        bool found = false;
        for(int i = 0; i < cnt; i++) {
            if(IsP[i]) { // Only print if available
                bl[i].print();
                cout << " (Available)" << endl;
                found = true;
            }
        }
        if(!found) {
            cout << "No books are currently available." << endl;
        }
    }
};

/// MEMBER CLASS 

class Member{
    protected:
    char Type;
    int Member_Id;
    static int book_lim;
    string name,email_id, address;
    public:
        // Default constructor
        Member() : Member_Id(0), Type('N') {}

        // Parameterized constructor
        Member(int id, string n, string e, string a, char t)
            : Member_Id(id), name(n), email_id(e), address(a), Type(t) {}
        virtual int get_MAXbook()=0;
        int get_mId(){
            return Member_Id;
        }
        char get_Type(){
            return Type;
        }
        virtual ~Member() {}

        virtual void writemember(ofstream& out) {
            out << Member_Id << endl;
            out << name << endl;
            out << email_id << endl;
            out << address << endl;
        }
        
        virtual void readmember(ifstream& in) {
            in >> Member_Id;
            in >> name;
            in >> email_id;
            in >> address;
        }

        

};

class Student:public Member{
    static int MAX_book;
    public:
        Student(int id, string n, string e, string a): Member(id, n, e, a, 'S') {}
        Student() : Member(0, "", "", "", 'S') {}
        int get_MAXbook(){
            return MAX_book;
        }
        // void writemember(ofstream& out){
        //     Member::writemember(out);
        //     out << MAX_book<< endl;
        // };
        // void readmember(ifstream& in){
        //     Member::readmember(in);
        //     in >> MAX_book;
        // } ;

};
int Student::MAX_book=2;

class Faculty:public Member{
    static int MAX_book;
    public:
        Faculty(int id, string n, string e, string a): Member(id, n, e, a, 'F') {}
        Faculty() : Member(0, "", "", "", 'F') {}
        int get_MAXbook(){
            return MAX_book;
        }
        // void writemember(ofstream& out){
        //     Member::writemember(out);
        //     out << MAX_book<< endl;
        // };
        // void readmember(ifstream& in){
        //     Member::readmember(in);
        //     in >> MAX_book;
        // } ;


};

int Faculty::MAX_book=10;


class Memlist{
    Member* ml[MAX];
    int cnt;
    

    const string STUDENT_FILE;
    const string FACULTY_FILE;

 
    void readMemlist() {
        cnt = 0; // Start count at 0
        ifstream f_stud;
        f_stud.open(STUDENT_FILE, ios::in);
        
        // --- Load Students ---
        if (f_stud) { // Check if file opened
            int student_count = 0;
            f_stud >> student_count; // Read how many students
            for (int i = 0; i < student_count; i++) {
                if (cnt >= MAX) break; // Stop if array is full
                ml[cnt] = new Student();
                ml[cnt]->readmember(f_stud);
                cnt++;
            }
            f_stud.close();
        }
        
        // --- Load Faculty ---
        ifstream f_fac;
        f_fac.open(FACULTY_FILE, ios::in);
        if (f_fac) { // Check if file opened
            int faculty_count = 0;
            f_fac >> faculty_count; // Read how many faculty
            for (int i = 0; i < faculty_count; i++) {
                if (cnt >= MAX) break; // Stop if array is full
                ml[cnt] = new Faculty();
                ml[cnt]->readmember(f_fac);
                cnt++;
            }
            f_fac.close();
        }
    }
    
    void saveMemlist() {
        ofstream f_stud;
        f_stud.open(STUDENT_FILE, ios::out);
        ofstream f_fac;
        f_fac.open(FACULTY_FILE, ios::out);
        
        if (!f_stud || !f_fac) {
            cout << "Error: Could not save members data." << endl;
            return;
        }

        int student_count = 0;
        int faculty_count = 0;
        for (int i = 0; i < cnt; i++) {
            if (ml[i]->get_Type() == 'S') {
                student_count++;
            } else if (ml[i]->get_Type() == 'F') {
                faculty_count++;
            }
        }

        f_stud << student_count << endl;
        f_fac << faculty_count << endl;
        
        for (int i = 0; i < cnt; i++) {
            if (ml[i]->get_Type() == 'S') {
                ml[i]->writemember(f_stud);
            } else if (ml[i]->get_Type() == 'F') {
                ml[i]->writemember(f_fac);
            }
        }
        
        f_stud.close();
        f_fac.close();
    }
    
    public:
        int Search(int memID){
            for (int i=0;i<cnt;i++){
                if ((ml[i])->get_mId()==memID)return i;
            }
            return -1;
        }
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
        int getMax(int memID){
            int i=Search(memID);
            if (i!=-1){
                return ml[i]->get_MAXbook();
            }
            else{
                throw "Memory Not in List";
            }
        }
        void add_member() {
        if (cnt >= MAX) {
            cout << "Member list is full." << endl;
            return;
        }

        int id;
        string name, email, addr;
        char type;

        cout << "Enter Member ID: "; cin >> id;
        if(Search(id) != -1) {
            cout << "Error: Member ID already exists." << endl;
            return;
        }
        cout << "Enter Name: "; cin>>  name;
        cout << "Enter Email: "; cin >> email;
        cout << "Enter Address: "; cin >> addr;
        cout << "Enter Type (S for Student, F for Faculty): "; cin >> type;

        if (type == 'S' || type == 's') {
            ml[cnt] = new Student(id, name, email, addr);
            cout << "Student Member added." << endl;
        } else if (type == 'F' || type == 'f') {
            ml[cnt] = new Faculty(id, name, email, addr);
            cout << "Faculty Member added." << endl;
        } else {
            cout << "Invalid member type. Aborting." << endl;
            return;
        }
        cnt++;
    }
};
             

class Transaction {
    int Mem_Id,Sl_no;
    string book_id,date;
    char type;

    public:
        // Default constructor for array
        Transaction() : Mem_Id(0), Sl_no(0), type('N') {}

    // Parameterized constructor (no more cin)
        Transaction(int mid, int sl, string bid, string dt, char t)
            : Mem_Id(mid), Sl_no(sl), book_id(bid), date(dt), type(t) {}
        string get_bid() const{
           return book_id; 
        }
        int ret_Sl() const{
            return Sl_no;
        }
        int get_memID() const{
            return Mem_Id;
        }
        int get_Type() const{
            return type;
        }
        void writetransaction(ofstream& out) {
            out << Mem_Id << endl;
            out << Sl_no << endl;
            out << book_id << endl;
            out << date << endl;
            out << type << endl;
        }

        void readtransaction(ifstream& in) {
            in >> Mem_Id;
            in >> Sl_no;
            in >> book_id;
            in >> date;
            in >> type ;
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
            if (T[i].ret_Sl() == sl && T[i].get_bid() == bid) {
                return i;
            }
        }
        return -1;
    }
    int Search(int memID, int sl, string bid) {
        for (int i = 0; i < cnt; i++) {
            if (T[i].get_memID() == memID && T[i].ret_Sl() == sl && T[i].get_bid() == bid) {
                return i;
            }
        }
        return -1;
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
        int i = Search(t.get_memID(), t.ret_Sl(), t.get_bid());
        
        if (i != -1) {
            // Found, now shift all elements after it down by one
            for (int j = i; j < cnt - 1; j++) {
                T[j] = T[j + 1];
            }
            cnt--; // Reduce the count
        }
    }


       int ret_numbook(int mem_id){
        int num_b =0;
        for (int i=0;i<cnt;i++){
            if  (T[i].get_memID()==mem_id){
                num_b++; // counting number of books that the member has borrowed
            }
        }
        return num_b;
       }
       int check_Valid_return(const Transaction& t){
        int i=Search(t.get_memID(),t.ret_Sl(),t.get_bid());
        if (i!=-1){
           return 1;
       }
       return 0;
    }




};
// book + Sl no --- unique combination 
// user gives me particular book and Sl no 
// if I have it I will issue and vice versa 



class Library{
    Memlist M;
    Tlist Tl;
    Booklist B;
    void Issue(const Transaction& T){
        if(Tl.ret_numbook(T.get_memID())<M.getMax(T.get_memID())){ // checking if max capacity of book issue has been crossed or not 
            if( B.is_present(T.ret_Sl(),T.get_bid())==1){ // check if book is present or  not 
                B.borrow(T.ret_Sl(),T.get_bid());
                Tl.add_T(T);
            };
        }
        }
    void Return(const Transaction& T){
        if (Tl.check_Valid_return(T)){
            B.return_b(T.ret_Sl(),T.get_bid());
            Tl.rem_T(T);
        }

    }
    public:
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

        if (T.get_Type() == 'I' || T.get_Type() == 'i') {
            Issue(T);
        } else if (T.get_Type() == 'R' || T.get_Type() == 'r') {
            Return(T);
        } else {
            cout << "Invalid transaction type." << endl;
        }
    }

    // Public method to add a new book
    void Add_New_Book() {
        string bid, title, author, publisher;
        double price;int Sl_no;

        cout << "Enter Book ID: "; cin >> bid;
        cout << "Enter Sl no :"; cin >> Sl_no;
        cout << "Enter Title: "; cin >> title;
        cout << "Enter Author: "; cin >> author;
        cout << "Enter Publisher: "; cin >> publisher;
        cout << "Enter Price: "; cin >> price;
        Book b(bid,Sl_no, price, title, author, publisher);
        B.add_book(b);
    }
    
    // Public method to add a new member
    void Add_New_Member() {
        M.add_member();
    }

    // Public method to view available books
    void View_Available_Books() {
        B.print_available_books();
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