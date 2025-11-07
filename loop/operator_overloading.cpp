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

#include <iostream>
using namespace std;

class Number
{
public:
    int value;

    // Constructor
    Number(int v)
    {
        value = v;
    }

    // Overload '+' operator
    Number operator+(Number obj)
    {
        return Number(value + obj.value);
    }

    void show()
    {
        cout << "Value: " << value << endl;
    }
};

int main()
{
    Number n1(34);
    Number n2(10);

    Number n3 = n1 + n2; // Calls the overloaded '+' operator

    n3.show(); // Output: Value: 15

    return 0;
}
