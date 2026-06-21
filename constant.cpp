// constant class memeber
// #include <iostream>
// using namespace std;
// class ConstantExample
// {
// public:
//     const int constantValue;

//     // Constructor to initialize the constant member
//     ConstantExample(int value) : constantValue(value) {
//         // constantValue = value; // This would cause a compilation error
//     }

//     void display() {
//         cout << "Constant Value: " << constantValue << endl;
//     }
// };
// int main() {
//     ConstantExample example(42);
//     example.display();

//     // example.constantValue = 100; // This would cause a compilation error

//     return 0;
// }

// constant clss function member
// #include <iostream>
// using namespace std;
// class ConstantExample
// {
// public:
//     int value;

//     ConstantExample(int v) : value(v) {}

//     void display() const {
//         // value++; // This would cause a compilation error
//         cout << "Value: " << value << endl;
//     }
// };
// int main() {
//     ConstantExample example(42);
//     example.display();
//     return 0;
// }

// class memeber function and variable constant and called by const object
//  #include <iostream>
//  using namespace std;
//  class ConstantExample
//  {
//  public:
//      const int value;

//     ConstantExample(int v) : value(v) {}

//     void display() const {
//         // value++; // This would cause a compilation error
//         cout << "Value: " << value << endl;
//     }
// };
// int main() {
//     const ConstantExample example(42);
//     example.display();

//     return 0;
// }

// multilevel inheritance class constant member
// #include <iostream>
// using namespace std;
// class Base {
// public:
//     const int baseValue;

//     Base(int v) : baseValue(v) {}
// };
// class Derived : public Base {
// public:
//     const int derivedValue;

//     Derived(int bv, int dv) : Base(bv), derivedValue(dv) {}
//     void display() const {
//         cout << "Base Value: " << baseValue << endl;
//         cout << "Derived Value: " << derivedValue << endl;
//     }
// };
// int main() {
//     Derived example(10, 20);
//     example.display();
//     return 0;
// }

#include <iostream>
using namespace std;
class person
{
public:
    int id;
    string name, address;
    void indata()
    {
        cout << "Enter ID:";
        cin >> id;
        cout << "Enter Name:";
        getline(cin >> ws, name);
        cout << "Enter Address:";
        getline(cin, address);
    }
    void output() const
    {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Address: " << address << endl;
    }
};
class student : public person
{
public:
    int rollno;
    float marks;
    void indata()
    {
        person::indata();
        cout << "Enter Roll No:";
        cin >> rollno;
        cout << "Enter Marks:";
        cin >> marks;
    }
    void output() const
    {
        person::output();
        cout << "Roll No: " << rollno << endl;
        cout << "Marks: " << marks << endl; }
};
class scholarship : public student
{
public:
    string name, amount;
    void getdata()
    {
        student::indata();
        cout << "Enter Scholarship Name:";
        getline(cin>>ws, name);
        
        cout << "Enter Amount:";
        cin >> amount;
    }
    void showdata() const
    {
        cout << "Scholarship Name: " << name << endl;
        cout << "Amount: " << amount << endl;
        student::output();  }
};
int main()
{
    scholarship s;
    s.getdata();
    s.showdata();
    return 0;
}

// but static class increment after every call
// class ABC
// {
//     public:
//         static int i;
        
// };

// int ABC::i = 0;


// int main()
// {
//     ABC o1, o2;
    
//     o1.i = 5;
//     cout << "o1.i : " << o1.i << endl;
//     o1.i++;
//      cout << "o1.i : " << o1.i << endl;
//     cout << "o2.i : " << o2.i << endl;
//     cout << endl;
    
//     o2.i = 10;
//     cout << "o1.i : " << o1.i << endl;
//     cout << "o2.i : " << o1.i << endl;;
    
// }
// #include <iostream>
// using namespace std;
// class Book 
// {
//     private:
//         string title;
//         string author;
//     public:
//         void InputBookDetails() 
//         {   
//             cout << "Enter Book Title : ";  getline(cin , title);
//             cout << "Enter Book Author : "; getline(cin >> ws, author);
//         }
//         void PrintBookDetails() 
//         {
//             cout << "Book Title: " << title << endl;
//             cout << "Book Author: " << author << endl;
//         }
// };
// Book manageStudents ()
// {
//     Book myBook;
//     myBook.InputBookDetails();
//     return myBook;
// }
// int main() 
// {

//     Book myBookVal;
    
//     myBookVal = manageStudents();
    
//     myBookVal.PrintBookDetails();
// }



























