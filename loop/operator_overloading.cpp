// #include <iostream>
// using namespace std;

// class Complex {
// private:
//     float real, imag;

// public:
//     Complex(float r = 0, float i = 0) {
//         real = r;
//         imag = i;
//     }

//     // Overload + operator
//     Complex operator + (const Complex& obj) {
//         Complex result;
//         result.real = real + obj.real;
//         result.imag = imag + obj.imag;
//         return result;
//     }

//     void display() {
//         cout << real << " + " << imag << "i" << endl;
//     }
// };

// int main() {
//     Complex c1(2.3, 3.4), c2(1.1, 2.2);
//     Complex c3 = c1 + c2;  // uses overloaded +
//     c3.display();          // Output: 3.4 + 5.6i
//     return 0;
// }

// syntax of overloading operator
// C++ Program to Demonstrate the
// working/Logic behind Operator
// Overloading
// class A {
//     statements;
// };

// int main()
// {
//     A a1, a2, a3;

//     a3 = a1 + a2;

//     return 0;
// }

// #include <iostream>
// using namespace std;

// class Number
// {
// public:
//     int value;

//     // Constructor
//     Number(int v)
//     {
//         value = v;
//     }

//     // Overload '+' operator
//     Number operator+(Number obj)
//     {
//         return Number(value + obj.value);
//     }

//     void show()
//     {
//         cout << "Value: " << value << endl;
//     }
// };

// int main()
// {
//     Number n1(34);
//     Number n2(10);

//     Number n3 = n1 + n2; // Calls the overloaded '+' operator

//     n3.show(); // Output: Value: 15

//     return 0;
// }



#include <iostream>
using namespace std;

class student {
    string name;
    int age;
    char grade;
public:
    student() {}
    student(string n, int a, char g) : name(n), age(a), grade(g) {}

    friend ostream& operator<<(ostream& out, const student& s) {
         char upperGrade = toupper(s.grade); 
        if (upperGrade == 'A') {
            out << "Excellent student!" << endl;
        }
         else if (upperGrade == 'B') {
            out << "Good student!" << endl;
        }
         else if (upperGrade == 'C') {
            out << "Average student!" << endl;
        }
         else if (upperGrade == 'D') {
            out << "Below average student!" << endl;
        }
         else if (upperGrade == 'F') {
            out << "Failing student!" << endl;
        }
         else {
            out << "Invalid grade!" << endl;
        }
        out << "name: " << s.name << "\nage: " << s.age << "\ngrade: " << upperGrade << endl;
        return out;
    }

    friend istream& operator>>(istream& in, student& s) {
        cout << "enter name age grade: ";
        in >> s.name >> s.age >> s.grade;
        return in;
    }
};

int main() {
    student s;
    cin >> s;   // uses overloaded >>
    cout << s;  // uses overloaded <<
}



// #include <iostream>
// using namespace std;

// class Number {
//     int v1, v2;  // Two integer data members

// public:
//     // Constructor to initialize v1 and v2
//     Number(int a = 0, int b = 0) {
//         v1 = a;
//         v2 = b;
//     }

//     // Function to print the values
//     void print() const {
//         cout << "v1: " << v1 << ", v2: " << v2 << endl;
//     }

//     // Overload + operator
//     Number operator+(const Number &other) {
//         return Number(v1 + other.v1, v2 + other.v2);
//     }

//     // Overload - operator
//     Number operator-(const Number &other) {
//         return Number(v1 - other.v1, v2 - other.v2);
//     }

//     // Overload * operator
//     Number operator*(const Number &other) {
//         return Number(v1 * other.v1, v2 * other.v2);
//     }

//     // Overload % operator
//     Number operator%(const Number &other) {
//         return Number(v1 % other.v1, v2 % other.v2);
//     }
// };

// int main() {
//     // Create two Number objects
//     Number n1(20, 10);
//     Number n2(5, 3);

//     // Perform addition
//     Number sum = n1 + n2;
//     cout << "Addition result: ";
//     sum.print();

//     // Perform subtraction
//     Number diff = n1 - n2;
//     cout << "Subtraction result: ";
//     diff.print();

//     // Perform multiplication
//     Number prod = n1 * n2;
//     cout << "Multiplication result: ";
//     prod.print();

//     // Perform modulus
//     Number mod = n1 % n2;
//     cout << "Modulus result: ";
//     mod.print();

//     return 0;
// }
