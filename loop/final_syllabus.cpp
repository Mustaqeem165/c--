#include <iostream>
#include <fstream>
#include <cmath>
#include <cstring>

using namespace std;

// Structure Definition
struct Student {
    string name;
    int age;
};

// Function Declaration
int factorial(int n);
void bubbleSort(int arr[], int n);
void fileHandling();
void exceptionHandling();

int main() {
    // 1. Variable Declaration
    int num = 10;
    float decimal = 5.5;
    char letter = 'A';

    // 2. Conditional Statements
    if (num > 5) {
        cout << "Number is greater than 5\n";
    } else {
        cout << "Number is 5 or less\n";
    }

    // 3. Loops
    for (int i = 1; i <= 5; i++) {
        cout << i << " ";
    }
    cout << endl;

    // 4. Shapes / Patterns
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "* ";
        }
        cout << endl;
    }

    // 5. Sequences
    for (int i = 1; i <= 10; i++) {
        cout << i * i << " ";
    }
    cout << endl;

    // 6. Function Demonstration
    cout << "Factorial of 5: " << factorial(5) << endl;

    // 7. Recursion Example
    cout << "Recursive Factorial of 4: " << factorial(4) << endl;

    // 8. Arrays (1D and 2D)
    int arr1D[5] = {5, 3, 2, 1, 4};
    int arr2D[2][2] = {{1, 2}, {3, 4}};

    // 9. Sorting (Bubble Sort)
    bubbleSort(arr1D, 5);
    cout << "Sorted Array: ";
    for (int i = 0; i < 5; i++) {
        cout << arr1D[i] << " ";
    }
    cout << endl;

    // 10. Pointers (Single and Double)
    int a = 10;
    int *ptr = &a;
    int **doublePtr = &ptr;

    cout << "Pointer Value: " << *ptr << endl;
    cout << "Double Pointer Value: " << **doublePtr << endl;

    // 11. Structures (Nested and Array)
    Student students[2] = {{"Alice", 20}, {"Bob", 22}};
    cout << "Student Name: " << students[0].name << ", Age: " << students[0].age << endl;

    // 12. File Handling
    fileHandling();

    // 13. Exception Handling
    exceptionHandling();

    // 14. String Functions & Substring
    string str = "HelloWorld";
    cout << "Substring: " << str.substr(0, 5) << endl;

    return 0;
}

// Factorial Function (Recursion Example)
int factorial(int n) {
    if (n == 1) return 1;
    return n * factorial(n - 1);
}

// Bubble Sort Function
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

// File Handling Example
void fileHandling() {
    ofstream file("data.txt");
    file << "Writing to file in C++";
    file.close();
    cout << "File written successfully\n";
}

// Exception Handling Example
void exceptionHandling() {
    try {
        int num = 10;
        if (num == 10) throw "Exception: Number is 10!";
    } catch (const char* msg) {
        cout << msg << endl;
    }
}











// #include <iostream>
// #include <fstream>
// #include <string>
// #include <stdexcept>  // For exception handling

// using namespace std;
// struct Student {
//     string name;
//     int id;
//     float grade;
// };
// // Function to safely read student data from file
// void readStudentData() {
//     ifstream file("students.txt");
//     if (!file) {
//         throw runtime_error("Error: File not found!"); // Exception handling
//     }

//     string line;
//     while (getline(file, line)) {
//         cout << line << endl;
//     }

//     file.close();
// }
// int main() {
//     try {
//         readStudentData();
//     } catch (exception &e) {
//         cout << "Exception caught: " << e.what() << endl; // Prevents program termination
//     }

//     return 0;
// }