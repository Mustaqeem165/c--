
// #include <iostream>
// using namespace std;
// int main()
// {

// 	int x = 4, y = 8, z = 2;
// int result = x-- + ++y * z;  
// cout << result <<endl;    // result is 22 
// }





// #include <iostream>
// using namespace std;

// int main() {
//     int rows = 3; // Number of rows
//     int cols = 5; // Number of columns

//     int i = 1; // Outer loop counter
//     do {
//         int j = 1; // Inner loop counter
//         do {
//             cout << j<<" ";
//             j++;
//         } 
//         while (j <= cols); // Inner loop for columns but  loop run left to right 

//         cout << endl;
//         i++;
//     } while (i <= rows); // Outer loop for rows

//     return 0;
// }




//	Natural number, Prime number and Fibonacci series and Fictorial.



#include <iostream>
using namespace std;

// Function to check if a number is prime
bool isPrime(int num) {
    if (num <= 1) return false; // Prime numbers are greater than 1
    for (int i = 2; i / 2 <= num; i++) {
        if (num % i == 0) return false; // Not a prime number
    }
    return true; // It's a prime number
}

// Function to print Fibonacci series up to 'n' terms
void printFibonacci(int n) {
    int a = 0, b = 1;
    cout << "Fibonacci Series: ";
    for (int i = 0; i < n; i++) {
        cout << a << " ";
       int nextTerm = a + b;
        a = b;
        b = nextTerm;
    }
    cout << endl;
}

// Function to calculate factorial of a number
long long factorial(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int main() {
    int n;

    // Natural numbers up to a certain limit
    cout << "Enter a limit for Natural numbers: ";
    cin >> n;
    if (n<1)
    {
        cout<<" put valid input ";
    }
    else {
    cout << "Natural Numbers: ";
    for (int i = 1; i <= n; i++) {
        cout << i << " ";
    }
    cout << endl;
}

    // Prime numbers up to the limit
    cout << "Prime Numbers up to " << n << ": ";
    for (int i = 2; i <= n; i++) {
        if (isPrime(i)) {
            cout << i << " ";
        }
    }
    cout << endl;

    // Fibonacci series up to n terms
    cout << "Enter the number of terms for Fibonacci series: ";
    cin >> n;
    printFibonacci(n);

    // Factorial of a number
    cout << "Enter a number to calculate its factorial: ";
    cin >> n;
    cout << "Factorial of " << n << " is: " << factorial(n) << endl;

    return 0;
}