// #include <iostream>
// using namespace std;

// int count = 0; // Global variable

// void increment() {
//     count++; // Modifying the global variable
//     cout << "Inside increment(), count = " << count << endl;
// }

// int main() {
//     cout << "Initial count = " << count << endl;
//     increment();
//     increment();
//     cout << "Final count = " << count << endl;
//     return 0;
// }






// #include <iostream>
// using namespace std;

// // Declare extern variable (only declaration, no memory allocated yet)
// extern int score;

// // Function that uses extern variable
// void displayScore() {
//     cout << "Your Score is: " << score << endl;
// }

// int main() {
//     // Define and initialize the extern variable
//     int score = 95;

//     // Call the function to display score
//     displayScore();

//     return 0;
// }




#include <iostream>
using namespace std;

class demo
{
public:
    mutable int x;
    mutable int y;
};

int main()
{
    const demo d = {5, 10}; // const object of class demo
    d.x = 100;              // modifying mutable member
     d.y = 20;            // ❌ Error if uncommented, y is not mutable

    cout << "x = " << d.x << endl;
    cout << "y = " << d.y << endl;
    return 0;
}
