// #include<iostream>
// using namespace std;
// class Shape
// {
//     public:
//         virtual void draw() 
//         {
//             cout << "Drawing a shape" << endl;
//         }
// };

// class Circle : public Shape 
// {
//     public:
//         void draw() 
//         {
//             cout << "Drawing a circle" << endl;
//         }
// };

// int main() 
// {
//     Shape * shapeptr = new Circle();
//     shapeptr->draw();
// }



// #include<iostream>
// using namespace std;

// class Shape 
// {
//     public:
//         virtual void draw() 
//         {
//             cout << "Drawing a shape" << endl;
//         }
// };

// class Sound 
// {
//     public:
//         virtual void draw() 
//         {
//             cout << "Playing a sound" << endl;
//         }
// };

// class ShapeWithSound : public Shape, public Sound 
// {
//     public:
//         // void draw() override 
//         // {
//         //     cout << "Drawing a shape with sound" << endl;
//         // }

//         void draw() override 
//         {
//             Shape::draw();
//             Sound::draw();
//             cout << "Playing a specific sound" << endl;

//         }
// };

// int main() 
// {
//     Shape * shapePtr = new ShapeWithSound();

//     shapePtr->draw();
//     //soundPtr->playSound();

//}




// #include <iostream>
// using namespace std;
// class A {
// public:
//     virtual ~A() {
//         cout << "A Destructor " << endl;
//     }
// };

// class B {
// public:
//     virtual ~B() {
//         cout << "B Destructor " << endl;
//     }
// };

// class C : public A, public B {
// public:
//     ~C() {
//         cout << "C Destructor " << endl;
//     }
// };

// int main() {
//     C* objC = new C;
//     A* ptrA = objC;
//     B* ptrB = objC;

//     delete ptrA;  // deleting through base pointer A
// }






// #include <iostream>
// using namespace std;

// class myclass {
//     string name;
// public:
//     void input(int i) {
//         cout << "enter name " << i + 1 << ": ";
//         cin >> name;
//     }
//     void display(int i) {
//         cout << "name " << i + 1 << ": " << name << endl;
//     }
// };

// int main() {
//     const int size = 2;
//     myclass* arr[size];
//     for (int i = 0; i < size; i++) {
//         arr[i] = new myclass();
//         arr[i]->input(i);
//     }
//     for (int i = 0; i < size; i++) 
//     arr[i]->display(i);
//     for (int i = 0; i < size; i++)
//      delete arr[i];
// }



// #include <iostream>
// using namespace std;

// class person {
// protected:
//     string name;
//     int id;
// public:
//     virtual void input() {
//         cout << "enter person name: ";
//         cin >> name;
//         cout << "enter person id: ";
//         cin >> id;
//     }
//     virtual void display() {
//         cout << "person name: " << name << ", id: " << id << endl;
//     }
//     virtual ~person() {}
// };

// class scholar {
// protected:
//     string field;
//     int publications;
// public:
//     virtual void input() {
//         cout << "enter field of research: ";
//         cin >> field;
//         cout << "enter number of publications: ";
//         cin >> publications;
//     }
//     virtual void display() {
//         cout << "field: " << field << ", publications: " << publications << endl;
//     }
//     virtual ~scholar() {}
// };

// class university : public person, public scholar {
//     string uname;
//     string dname;
// public:
//     void input() override {
//         cout << "enter university name: ";
//         cin >> uname;
//         cout << "enter department name: ";
//         cin >> dname;
//         person::input();
//         scholar::input();
//     }
//     void display() override {
//         cout << "university: " << uname << ", department: " << dname << endl;
//         person::display();
//         scholar::display();
//     }
// };

// int main() {
//     person* p = new university();
//     p->input();
//     p->display();
//     delete p;
// }



// #include <iostream>
// using namespace std;

// class result {
// protected:
//     int marks[3];
// public:
//     virtual void input() {
//         cout << "enter marks in 3 subjects: ";
//         for (int i = 0; i < 3; i++) 
//         cin >> marks[i];
//     }
//     virtual void display() {
//         int total = 0;
//         for (int i = 0; i < 3; i++)
//          total += marks[i];
//         cout << "total: " << total << ", average: " << total / 3.0 << endl;
//     }
//     virtual ~result() {}
// };

// class student : public result {
//     int roll;
//     string name;
// public:
//     void input() override {
//         cout << "enter student name: ";
//         getline(cin, name);
//         cout << "enter roll no: ";
//         cin >> roll;
//         result::input();
//     }
//     void display() override {
//         cout << "student: " << name << ", roll no: " << roll << endl;
//         result::display();
//     }
// };

// int main() {
//     result* r = new student();
//     r->input();
//     r->display();
//     delete r;
// }



#include <iostream>
using namespace std;

class book {
    int book_id;
    string book_name;
    int book_price;
public:
    virtual void input() {
        cout << "enter book id: ";
        cin >> book_id;
        cin.ignore();
        cout << "enter book name: ";
        getline(cin, book_name);
        cout << "enter book price: ";
        cin >> book_price;
    }
    virtual void display() {
        cout << "book id: " << book_id
             << "\nbook name: " << book_name
             << "\nbook price: " << book_price << endl;
    }
};

class writer {
    string write_name;
    string write_address;
    int write_no_of_books;
public:
    virtual void input() {
        cin.ignore();
        cout << "enter writer name: ";
        getline(cin, write_name);
        cout << "enter writer address: ";
        getline(cin, write_address);
        cout << "enter number of books written: ";
        cin >> write_no_of_books;
    }
    virtual void display() {
        cout << "writer name: " << write_name
             << "\nwriter address: " << write_address
             << "\nnumber of books written: " << write_no_of_books << endl;
    }
    int getbooks() { return write_no_of_books; }
    string getname() { return write_name; }
};

class scholar : public book, public writer {
    string scholar_name;
    int scholar_id;
public:
    void input() override {
        cin.ignore();
        cout << "enter scholar name: ";
        getline(cin, scholar_name);
        cout << "enter scholar id: ";
        cin >> scholar_id;
        book::input();
        writer::input();
    }
    void display() override {
        cout << "scholar name: " << scholar_name << ", id: " << scholar_id << endl;
        book::display();
        writer::display();
    }
    static void compare(scholar arr[], int size) {
        for (int i = 0; i < size; i++) {
            if (arr[i].getbooks() > 3) {
                cout << arr[i].getname() << ": congrats you are distinguished author" << endl;
            } else {
                int shortfall = 3 - arr[i].getbooks();
                cout << arr[i].getname() << ": keep going you are short " << shortfall << " books" << endl;
            }
        }
    }
};

int main() {
    const int size = 2;
    scholar arr[size];
    book* bptr;
    for (int i = 0; i < size; i++) {
        bptr = &arr[i];
        bptr->input();
        bptr->display();
    }
    scholar::compare(arr, size);
}