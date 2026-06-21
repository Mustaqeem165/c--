
// #include <iostream>
// using namespace std;

// class GenerateBill {
// private:
//     int unit;                // number of units consumed
//     float fuelAdjustment;    // fuel adjustment amount
//     float basicBill;         // basic bill amount
//     float finalBill;         // final bill after adjustment

// public:
//     // Constructor
//     GenerateBill() {
//         unit = 0;
//         fuelAdjustment = 0.0;
//         basicBill = 0.0;
//         finalBill = 0.0;
//     }

//     // Function to take input

//     void inputData() {
//         cout << "Enter number of units consumed: ";
//         while (true) {
//             cin >> unit;
//             if (unit <= 0) {
//                 cout << "Invalid input! Units must be positive and non-fractional. Try again: ";
//             } else {
//                 break;
//             }
//         }

//         cout << "Enter fuel adjustment amount: ";
//         while (true) {
//             cin >> fuelAdjustment;
//             if (fuelAdjustment < 0) {
//                 cout << "Invalid input! Fuel adjustment must be non-negative. Try again: ";
//             } else {
//                 break;
//             }
//         }
//     }

//     // Function to calculate basic bill using slab rates
//     void calculateBasicBill() {
//         if (unit <= 200)
//             basicBill = unit * 15;
//         else if (unit <= 300)
//             basicBill = unit * 25;
//         else if (unit <= 500)
//             basicBill = unit * 35;
//         else
//             basicBill = unit * 50;

//         finalBill = basicBill + fuelAdjustment;
//     }

//     // Function to display bill details
//     void displayBill() const {
//         cout << "\n--- Electricity Bill ---" << endl;
//         cout << "Units Consumed: " << unit << endl;
//         cout << "Basic Bill: Rs. " << basicBill << endl;
//         cout << "Fuel Adjustment: Rs. " << fuelAdjustment << endl;
//         cout << "Final Bill: Rs. " << finalBill << endl;
//     }
// };

// int main() {
//     GenerateBill bill;
//     bill.inputData();          // get input
//     bill.calculateBasicBill(); // calculate bill with slab rates
//     bill.displayBill();        // show results
//     return 0;
// }

// #include <iostream>
// using namespace std;

// class Student {
// private:
//     string name;
//     int rollNo;
//     int eng, math, phy;

// public:
//     Student(string n, int r, int e, int m, int p) {
//         name=n; rollNo=r; eng=e; math=m; phy=p;
//     }

//     int total() { return eng+math+phy; }
//     float average() { return total()/3.0; }
//     char grade() {
//         float avg=average();
//         if(avg>=80) return 'A';
//         else if(avg>=60) return 'B';
//         else if(avg>=40) return 'C';
//         else return 'F';
//     }

//     void display() {
//         cout << "Name: " << name << ", RollNo: " << rollNo << endl;
//         cout << "Total: " << total() << ", Average: " << average() << ", Grade: " << grade() << endl;
//     }
// };

// int main() {
//     Student s1("Ali",1,80,70,90);
//     Student s2("Sara",2,60,65,70);
//     Student s3("Bilal",3,40,50,55);
//     s1.display(); s2.display(); s3.display();
//     return 0;
// }

// #include <iostream>
// using namespace std;

// class Student {
// private:
//     const int rollNo;
//     string name;
//     float marks;
//     static int count;

// public:
//     Student() : rollNo(0), name("Unknown"), marks(0) {
//         count++;
//         cout << "Default constructor called" << endl;
//     }

//     Student(int r, string n, float m) : rollNo(r), name(n), marks(m) {
//         count++;
//         cout << "Parameterized constructor called" << endl;
//     }

//     Student(const Student &s) : rollNo(s.rollNo), name(s.name), marks(s.marks) {
//         count++;
//         cout << "User-defined copy constructor called" << endl;
//     }

//     void display() const {
//         cout << "RollNo: " << rollNo << ", Name: " << name << ", Marks: " << marks << endl;
//     }

//     static void showCount() {
//         cout << "Total objects created: " << count << endl;
//     }
// };

// int Student::count = 0;

// int main() {
//     Student s1;
//     cout<<" first object details: \n";
//     s1.display();
//     cout << endl;
//         cout<<"--------------------------"<<endl;

//     Student s2(101, "Ali", 85.5);
//     cout<<" second object details:\n ";
//     s2.display();
//     cout << endl;
//         cout<<"--------------------------"<<endl;

//     Student s3(s2);
//     cout<<" third object details: \n";
//     s3.display();
//     cout << endl;
//         cout<<"--------------------------"<<endl;

//     Student s4 = s1;
//     cout<<" fourth object details: \n";
//     s4.display();
//     cout << endl;
//         cout<<"--------------------------"<<endl;

//     Student::showCount();
//     return 0;
// }

// #include <iostream>
// using namespace std;
// class Student {
// private:
//     int rollNo;
//     string name;
//     string department;
// public:
//     Student() { rollNo = 0; name = "Unknown"; department = "None"; }
//     Student(int r, string n, string d) {
//         rollNo = r;
//         name = n;
//         department = d;
//     }
//     void showStudentData() {
//         cout << "Roll No: " << rollNo << endl;
//         cout << "Name: " << name << endl;
//         cout << "Department: " << department << endl;
//     }
// };
// Student EnrollStudent() {
//     int r;
//     string n, d;

//     cout << "Enter Roll No: ";
//     getline(cin, n);
//     cout << "Enter Name: ";
//     getline(cin, n);
//     cout << "Enter Department   : ";
//     getline(cin, d);

//    return Student (r, n, d);   // create object
//     //return s;             // return object
// }
// int main() {
//     Student s1 = EnrollStudent();
//     s1.showStudentData();
//     return 0;
// }

// #include <iostream>
// using namespace std;

// class Person {
// protected:
//     int id;
//     string name;
// public:
//     Person(int i, string n) {
//         id = i;
//         name = n;
//         cout << "Person constructor called" << endl;
//     }
//     void showPerson() {
//         cout << "ID: " << id << ", Name: " << name << endl;
//     }
// };

// class Student : public Person {
// protected:
//     int rollNo;
//     float marks;
// public:
//     Student(int i, string n, int r, float m) : Person(i, n) {
//         rollNo = r;
//         marks = m;
//         cout << "Student constructor called" << endl;
//     }
//     void showStudent() {
//         showPerson();
//         cout << "Roll No: " << rollNo << ", Marks: " << marks << endl;
//     }
// };

// class Scholarship : public Student {
// private:
//     string scholarshipName;
//     float amount;
// public:
//     Scholarship(int i, string n, int r, float m, string s, float a)
//         : Student(i, n, r, m) {
//         scholarshipName = s;
//         amount = a;
//         cout << "Scholarship constructor called" << endl;
//     }
//     void showScholarship() {
//         showStudent();
//         cout << "Scholarship: " << scholarshipName << ", Amount: " << amount << endl;
//     }
// };

// int main() {
//     Scholarship sc(1, "Ali", 101, 85.5, "Merit", 5000);

//     sc.showScholarship();

//     return 0;
// }

// #include <iostream>
// using namespace std;

// class Student {
// private:
//     int rollNo;
//     string name;
//     string department;
// public:
//     void setData(int r, string n, string d) {
//         rollNo = r;
//         name = n;
//         department = d;
//     }
//     void showStudentData() {
//         cout << "Roll No: " << rollNo << endl;
//         cout << "Name: " << name << endl;
//         cout << "Department: " << department << endl;
//     }
// };
// void EnrollStudent(Student &s) {
//     int r; string n, d;
//     cout << "Enter Roll No: "; cin >> r;
//     cout << "Enter Name: "; cin >> n;
//     cout << "Enter Department: "; cin >> d;
//     s.setData(r, n, d);
// }
// int main() {
//     Student s1;
//     EnrollStudent(s1);
//     s1.showStudentData();
//     return 0;
// }

// #include <iostream>
// using namespace std;

// class Vehicle
// {
// private:
//     double weight;
//     int passengerCapacity;

// public:
//     Vehicle(double w, int p)
//     {
//         weight = w;
//         passengerCapacity = p;
//     }

//     void display ()
//     {
//         cout << "Vehicle Weight: " << weight << endl;
//         cout << "Passenger Capacity: " << passengerCapacity << endl;
//     }
// };

// class CommuterVehicle : public Vehicle
// {
// private:
//     int modelYear;

// public:
//     CommuterVehicle(double w, int p, int year) : Vehicle(w, p)
//     {
//         modelYear = year;
//     }

//     void display ()
//     {
//         cout << "Model Year: " << modelYear << endl;
// }

// } ;

// class Car : public CommuterVehicle
// {

// private:
// string registrationNumber;
// public:
// Car(double w, int p, int year, string regNum) : CommuterVehicle(w, p, year)
// {
// registrationNumber = regNum;
// }
// void display ()
// {
// cout << "Registration Number: " << registrationNumber << endl;
// }
// };
// int main()
// {
// Car myCar(1500, 5, 2022, "ABC-1234");
// myCar.display ();

// myCar.CommuterVehicle::display();
// return 0;
// }

// #include <iostream>
// #include <string>
// using namespace std;
// class Result {
// protected:
//     int marks[3];
// public:
//     virtual void input() {
//         cout << "Enter marks for 3 subjects \n ";
//         for (int i = 0; i < 3; i++) {
//             cout<<"Subject "<<(i+1)<<": ";
//             cin >> marks[i];
//         }
//     }
//     virtual void display() {
//         int total = 0;
//         for (int i = 0; i < 3; i++) {
//             total += marks[i];
//         }
//         double average = total / 3.0;
//         cout << "Total Marks: " << total << endl;
//         cout << "Average Marks: " << average << endl;
//     }
// };
// class Student : public Result {
// private:
//     int rollNo;
//     string name;
//     Result resultObj;
// public:
//     void input() override {
//         cout<<"Enter name ";
//         getline(cin, name);
//         cout<<"Enter rollno ";
//         cin >> rollNo;
//         resultObj.input();
//     }

//     void display() override {
//         cout << name << endl;
//         cout << rollNo << endl;
//         resultObj.display();
//     }
// };
// int main() {
//     Result* ptr;
//     Student s;
//     ptr = &s;
//     ptr->input();
//     ptr->display();
//     return 0;
// }

// #include <iostream>
// #include <string>
// using namespace std;
// class Result {
// protected:
//     int marks[3];
// public:
//     virtual void input();
//     virtual void display();
// };
// class Student : public Result {
// private:
//     int rollNo;
//     string name;
//     Result resultObj;
// public:
//     void input() override;
//     void display() override;
// };
// int main() {
//     Result* ptr = new Student();
//     // ptr = &s;
//     ptr->input();
//     ptr->display();

//     return 0;
// }
// void Result::input() {
//     cout << "Enter marks for 3 subjects\n";
//     for (int i = 0; i < 3; i++) {
//         cout << "Subject " << (i + 1) << ": ";
//         cin >> marks[i];
//     }
// }
// void Result::display() {
//     int total = 0;
//     for (int i = 0; i < 3; i++) {
//         total += marks[i];
//     }
//     double average = total / 3.0;
//     cout << "Total Marks: " << total << endl;
//     cout << "Average Marks: " << average << endl;
// }
// void Student::input() {
//     cout << "Enter name: ";
//     cin.ignore();
//     getline(cin, name);
//     cout << "Enter rollno: ";
//     cin >> rollNo;
//     resultObj.input();
// }
// void Student::display() {
//     cout << "\n--- Student Info ---\n";
//     cout << "Name: " << name << endl;
//     cout << "Roll No: " << rollNo << endl;
//     resultObj.display();
// }

// #include<iostream>
// using namespace std;
// class A
// {
// public:
//     virtual ~A()
//     {
//         cout << "A Destructor " << endl;
//     }
// };

// class B
// {
// public:
//     virtual ~B()
//     {
//         cout << "B Destructor " << endl;
//     }
// };

// class C : public A, public B
// {
// public:
//     ~C()
//     {
//         cout << "C Destructor " << endl;
//     }
// };

// int main()
// {
//     C* objC = new C;
//     A* ptrA = objC;
//     B* ptrB = objC;

//     delete ptrA;  // C and A destructors are also called
// }

// #include <iostream>
// #include <string>
// using namespace std;
// class book {
// private:
//     int bookid;
//     string bookname;
//     double bookprice;
// public:
//     void inputbook() {
//         cout << "enter book id: ";
//         cin >> bookid;
//         cin.ignore();
//         cout << "enter book name: ";
//         getline(cin, bookname);
//         cout << "enter book price: ";
//         cin >> bookprice;
//     }
//     virtual void displayinfo() {
//         cout << "\n--- book information ---" << endl;
//         cout << "book id: " << bookid << endl;
//         cout << "book name: " << bookname << endl;
//         cout << "book price: " << bookprice << endl;
//     }
// };
// class writer {
// private:
//     string writername;
//     string writeraddress;
//     int number_of_books_written;
// public:
//     void inputwriter() {
//         cout << "enter writer name: ";
//         cin.ignore();
//         getline(cin, writername);
//         cout << "enter writer address: ";
//         getline(cin, writeraddress);
//         cout << "enter number of books written: ";
//         cin >> number_of_books_written;
//     }
//     virtual void displayinfo() {
//         cout << "\n--- writer information ---" << endl;
//         cout << "writer name: " << writername << endl;
//         cout << "writer address: " << writeraddress << endl;
//         cout << "books written: " << number_of_books_written << endl;
//     }
// };

// class scholar : public book, public writer {
// private:
//     int scholarid;
//     string researcharea;

// public:
//     void inputscholar() {
//         cout << "enter scholar id: ";
//         cin >> scholarid;
//         cin.ignore();
//         cout << "enter research area: ";
//         getline(cin, researcharea);
//         inputbook();
//         inputwriter();
//     }

//     void displayinfo() override {
//         cout << "\n=== scholar information ===" << endl;
//         cout << "scholar id: " << scholarid << endl;
//         cout << "research area: " << researcharea << endl;
//         book::displayinfo();
//         writer::displayinfo();
//     }
// };

// int main() {
//     scholar *S = new scholar();
//     S->inputscholar();
//     S->displayinfo();
//     delete S;
// }

#include <iostream>
using namespace std;
class Book
{
private:
    int BookID;
    string bookName;
    double bookPrice;
public:
    void inputBook()
    {
        cout << "Enter Book ID: ";
        cin >> BookID;
        cin.ignore();
        cout << "Enter Book Name: ";
        getline(cin, bookName);
        cout << "Enter Book Price: ";
        cin >> bookPrice;
    }
    virtual void displayInfo()
    {
        cout << "\n--- Book Information ---" << endl;
        cout << "Book ID: " << BookID << endl;
        cout << "Book Name: " << bookName << endl;
        cout << "Book Price: " << bookPrice << endl;
    }
};
class Writer
{
private:
    string writerName;
    string writerAddress;
    int number_of_books_written;
public:
    void inputWriter()
    {
        cout << "Enter Writer Name: ";
        cin.ignore();
        getline(cin, writerName);
        cout << "Enter Writer Address: ";
        getline(cin, writerAddress);
        cout << "Enter Number of Books Written: ";
        cin >> number_of_books_written;
    }
    virtual void displayInfo()
    {
        cout << "\n--- Writer Information ---" << endl;
        cout << "Writer Name: " << writerName << endl;
        cout << "Writer Address: " << writerAddress << endl;
        cout << "Books Written: " << number_of_books_written << endl;
    }
};
class Scholar : public Book, public Writer
{
private:
    int scholarID;
    string researchArea;
public:
    void inputScholar()
    {
        cout << "Enter Scholar ID: ";
        cin >> scholarID;
        cin.ignore();
        cout << "Enter Research Area: ";
        getline(cin, researchArea);
        inputBook();
        inputWriter();
    }
    void displayInfo() override
    {
        cout << "\n=== Scholar Information ===" << endl;
        cout << "Scholar ID: " << scholarID << endl;
        cout << "Research Area: " << researchArea << endl;
        Book::displayInfo();
        Writer::displayInfo();
    }
};
int main()
{
    Scholar *s = new Scholar();
    s->inputScholar();
    Book *b = s;
    b->displayInfo();
    delete s;
    return 0;
}