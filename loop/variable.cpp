


#include<iostream>
using namespace std;

/* Variable Types Overview:
   - `extern` is used to reference a global variable declared elsewhere.
   - `mutable` is used in classes to allow modification of member variables, even in `const` objects.
   - `static` retains value across multiple function calls.
   - `register` is deprecated and should not be used.
*/

// Global variable declared externally
int x = 34;  

// Function demonstrating `static` variable behavior
void stat() {
    static int count = 0;  // Corrected: Proper initialization
    cout << "\nFunction called " << count;
    count++;  // Static variable retains value across function calls
}

int main() {
    int x = 33;  // Local variable, shadows global `x`
    cout << "\nLocal x is " << x;

    stat();  // Function calls to observe `static` variable behavior
    stat();
    stat();
    stat();

    return 0;
}