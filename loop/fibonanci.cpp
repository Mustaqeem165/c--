#include <iostream>
using namespace std;

// Recursive function to calculate factorial
int factorial(int n) {
    if (n <= 1)
        return 1;
    return n * factorial(n - 1);
}

// Recursive function to calculate nth Fibonacci number
int fibonacci(int n) {
    if (n>=0){
    if (n <= 1)
        return n;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
    //cout << "Fibonacci number at position " << n << " is: " << fibonacci(n) << endl;
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    // Display the results
    cout << "Factorial of " << number << " is: " << factorial(number) << endl;
    cout << "Fibonacci number at position " << number << " is: " << fibonacci(number) << endl;

    return 0;
}







// #include <iostream>
// using namespace std;

// // Function for addition
// int add(int a, int b) {
//     return a + b;
// }

// // Function for subtraction
// int subtract(int a, int b) {
//     return a - b;
// }

// // Function for multiplication
// int multiply(int a, int b) {
//     return a * b;
// }

// // Function for division
// float divide(int a, int b) {
//     if (b == 0) {
//         cout << "Error! Division by zero." << endl;
//         return 0;
//     }
//     return (float)a / b;
// }

// int main() {
//     int choice, a, b;

//     while (true) {
//         // Display menu
//         cout << "\nMenu:" << endl;
//         cout << "1. Addition" << endl;
//         cout << "2. Subtraction" << endl;
//         cout << "3. Multiplication" << endl;
//         cout << "4. Division" << endl;
//         cout << "5. Exit" << endl;
//         cout << "Enter your choice: ";
//         cin >> choice;

//         if (choice == 5) {
//             cout << "Exiting..." << endl;
//             break;
//         }

//         cout << "Enter two numbers: ";
//         cin >> a >> b;

//         // Perform the selected operation
//         switch (choice) {
//             case 1:
//                 cout << "Result: " << add(a, b) << endl;
//                 break;
//             case 2:
//                 cout << "Result: " << subtract(a, b) << endl;
//                 break;
//             case 3:
//                 cout << "Result: " << multiply(a, b) << endl;
//                 break;
//             case 4:
//                 cout << "Result: " << divide(a, b) << endl;
//                 break;
//             default:
//                 cout << "Invalid choice!" << endl;
//         }
//     }

//     return 0;
// }





// #include <iostream>
// using namespace std;

// // Function to calculate Fibonacci numbers
// int fibonacci(int n) {
//     if (n <= 1) {
//         return n; // Base case: 0 or 1
//     } else {
//         return  fibonacci(n - 1) + fibonacci(n - 2); // Recursive case
//     }
// }

// int main() {
//     int num;
//     cout << "Enter the number of terms: ";
//     cin >> num;

//     cout << "Fibonacci sequence: ";
//     for (int i = 0; i < num; i++) {
//         cout << fibonacci(i) << " ";
//     }
//     cout << endl;

//     return 0;
// } 