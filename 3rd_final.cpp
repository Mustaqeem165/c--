// #include <iostream>
// #include <string>
// using namespace std;

// class book {
// protected:
//     int bookid;
//     string bookname;
//     float bookprice;
// public:
//     virtual void input() {
//         cout << "enter book id, name, price: ";
//         cin >> bookid >> bookname >> bookprice;
//     }
//     virtual void display() {
//         cout << "book id: " << bookid << ", name: " << bookname 
//              << ", price: " << bookprice << endl;
//     }
//     virtual ~book() {}
// };

// class writer {
// protected:
//     string writername, writeraddress;
//     int numberofbooks;
// public:
//     virtual void input() {
//         cout << "enter writer name, address, number of books: ";
//         cin >> writername >> writeraddress >> numberofbooks;
//     }
//     virtual void display() {
//         cout << "writer: " << writername << ", address: " << writeraddress 
//              << ", books written: " << numberofbooks << endl;
//     }
//     virtual ~writer() {}
// };

// class scholar : public book, public writer {
// private:
//     int scholarid;
// public:
//     void input() override {
//         cout << "enter scholar id: ";
//         cin >> scholarid;
//         book::input();
//         writer::input();
//     }
//     void display() override {
//         cout << "scholar id: " << scholarid << endl;
//         book::display();
//         writer::display();
//     }
//     static void compare(scholar arr[], int size) {
//         for(int i=0; i<size; i++) {
//             if(arr[i].numberofbooks > 3) {
//                 cout << arr[i].writername 
//                      << " → congrats! distinguished author" << endl;
//             } else {
//                 int shortfall = 3 - arr[i].numberofbooks;
//                 cout << arr[i].writername 
//                      << " → keep going, short by " << shortfall << " books" << endl;
//             }
//         }
//     }
// };

// int main() {
//     const int size = 5;
//     scholar *arr[size];

//     for(int i=0; i<size; i++) {
//         arr[i] = new scholar();
//         cout << "\nenter details for scholar " << i+1 << endl;
//         arr[i]->input();
//     }

//     cout << "\n--- scholar details ---\n";
//     for(int i=0; i<size; i++) {
//         arr[i]->display();
//     }

//     cout << "\n--- compare authors ---\n";
//     scholar::compare(*arr, size);

//     for(int i=0; i<size; i++) {
//         delete arr[i];
//     }

//     return 0;
// }










#include <iostream>
#include <string>
using namespace std;

/* =====================================================
   ABSTRACT CLASS
   - Cannot create object of this class
   - Contains pure virtual function
   ===================================================== */
class Member {
protected:
    string name;

public:
    Member(string n) {
        name = n;
    }

    // PURE VIRTUAL FUNCTION → makes class abstract
    virtual void calculateFine(int days) = 0;

    // Virtual destructor
    virtual ~Member() {}
};

/* =====================================================
   INHERITANCE + LATE BINDING
   ===================================================== */
class Student : public Member {
public:
    Student(string n) : Member(n) {}

    // OVERRIDDEN FUNCTION (Runtime Polymorphism)
    void calculateFine(int days) override {
        cout << "Student Fine = Rs " << days * 5 << endl;
    }
};

class Teacher : public Member {
public:
    Teacher(string n) : Member(n) {}

    // OVERRIDDEN FUNCTION (Runtime Polymorphism)
    void calculateFine(int days) override {
        cout << "Teacher Fine = Rs " << days * 2 << endl;
    }
};

/* =====================================================
   OPERATOR OVERLOADING
   ===================================================== */
class Book {
public:
    int price;

    Book(int p = 0) {
        price = p;
    }

    // Overloading + operator
    Book operator + (Book b) {
        return Book(price + b.price);
    }
};

/* =====================================================
   TEMPLATE (GENERIC FUNCTION)
   ===================================================== */
template <typename T>
T findMax(T a, T b) {
    return (a > b) ? a : b;
}

/* =====================================================
   MAIN FUNCTION
   ===================================================== */
int main() {

    /* -------------------------------
       STACK OBJECT
       Memory allocated automatically
       ------------------------------- */
    Student s1("Ali");

    /* -------------------------------
       HEAP OBJECT
       Memory allocated using new
       ------------------------------- */
    Member* m1 = new Teacher("Ahmed");

    /* -------------------------------
       EARLY BINDING
       Function call decided at compile time
       ------------------------------- */
    s1.calculateFine(3);

    /* -------------------------------
       LATE BINDING
       Function call decided at runtime
       (because of virtual function)
       ------------------------------- */
    m1->calculateFine(3);

    /* -------------------------------
       EXCEPTION HANDLING
       ------------------------------- */
    try {
        int days;
        cout << "Enter late days: ";
        cin >> days;

        if (days < 0)
            throw days;  // throwing exception

        s1.calculateFine(days);
    }
    catch (int x) {
        cout << "Error: Days cannot be negative!" << endl;
    }

    /* -------------------------------
       OPERATOR OVERLOADING USAGE
       ------------------------------- */
    Book b1(500), b2(300);
    Book total = b1 + b2;

    cout << "Total Book Price = Rs " << total.price << endl;

    /* -------------------------------
       TEMPLATE FUNCTION USAGE
       ------------------------------- */
    cout << "Max Fine = " << findMax(50, 30) << endl;
    cout << "Max Price = " << findMax(500.5, 450.5) << endl;

    /* -------------------------------
       MEMORY DEALLOCATION
       ------------------------------- */
    delete m1;

    return 0;
}
