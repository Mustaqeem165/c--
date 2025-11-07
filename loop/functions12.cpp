// 1


// #include <iostream>
// using namespace std;

// inline int square(int x) {
//     return x * x;
// }

// int main() {
//     cout << square(5) << endl;  // Output will be 25
//     return 0;
// }

// 2


// #include <iostream>
// using namespace std;

// // Recursive function to calculate factorial
// int factorial(int n) {
//     if (n == 0) {
//         return 1;
//     } else {
//         return n * factorial(n - 1);  // Function calls itself
//     }
// }

// int main() {
//     int n;
//     cout<<" Enter the number ";
//     cin>>n; 
//     cout << factorial(n) << endl;  // Output will be ......
//     return 0;
// }

// 3


   //  #include <iostream>
// using namespace std;

// int main() {
//     // Lambda function to add two numbers
//     auto add = [](int a, int b) {
//         return a + b;
//   };
//  
//     cout << add(5, 3) << endl;  // Output will be 8
//     return 0;
// }

// 4


// #include <iostream>
// using namespace std;

// class MyClass {
// private:
//     int x;
// public:
//     MyClass() : x(10) {}
//     friend void display(MyClass);  // Friend function declaration
// };

// void display(MyClass obj) {
//     cout << "Value of x: " << obj.x << endl;  // Access private member of MyClass
// }

// int main() {
//     MyClass obj;
//     display(obj);  // Calls the friend function
//     return 0;
// }


// 5

// #include <iostream>
// using namespace std;

// class Base {
// public:
//     virtual void show() {  // Virtual function
//         cout << "Base class" << endl;
//     }
// };

// class Derived : public Base {
// public:
//     void show() override {  // Overriding the base class function
//         cout << "Derived class" << endl;
//     }
// };

// int main() {
//     Base* basePtr;
//     Derived derivedObj;
//     basePtr = &derivedObj;

//     basePtr->show();  // Calls Derived class's show() due to polymorphism

//     return 0;
// }

// 6


// #include <iostream>
// using namespace std;

// class MyClass {
// public:
//     static void display() {
//         cout << "Static function called!" << endl;
//     }
// };

// int main() {
//     MyClass::display();  // Calling static function without creating an object
//     return 0;
// }



// 7

// #include <iostream>
// using namespace std;

// class MyClass {
// private:
//     int x;
// public:
//     MyClass(int val) : x(val) {}
//     int getValue() const {  // const function
//         return x;
//     }
// };

// int main() {
//     MyClass obj(100);
//     cout << "Value: " << obj.getValue() << endl;
//     return 0;
// }


// 8

// #include <iostream>
// using namespace std;

// // Simple function
// void printHello() {
//     cout << "Hello, world!" << endl;
// }

// int main() {
//     // Declare a function pointer
//     void (*funcPtr)() = printHello;

//     // Call the function using the pointer
//     funcPtr();  // Output: Hello, world!
    
//     return 0;
// }


// 9

// #include <iostream>
// using namespace std;

// template <typename T>
// T add(T a, T b) {
//     return a + b;
// }

// int main() {
//     cout << add(5, 3) << endl;  // Works for integers
//     cout << add(3.5, 2.5) << endl;  // Works for doubles
//     return 0;
// }


// 10


// #include <iostream>
// using namespace std;

// template <typename T, typename U>
// auto multiply(T a, U b) {
//     return a * b;
// }

// int main() {
//     cout << multiply(3, 4.5) << endl;  // Multiply integer and float
//     return 0;
// }
