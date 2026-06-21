// #include <iostream>
// #define DEBUG
// using namespace std;

// int main() {
// #ifdef DEBUG
//     cout << "Debug mode is ON" << endl;
// #endif
//     return 0;
// }



// #include <iostream>
// // #define DEBUG
// using namespace std;
// #define DEBUG

// int main() {
// #ifdef DEBUG
//     cout << "Debug mode is ON" << endl;
// #endif

//     cout << "Program is running..." << endl;

// #ifndef DEBUG
//     cout << "Debug mode is OFF" << endl;
// #endif

//     return 0;
// }



// #include <iostream>
// #define ADD(x, y) ((x) + (y))
// #define SUB(x, y) ((x) - (y))
// #define MUL(x, y) ((x) * (y))
// #define DIV(x, y) ((y) != 0 ? ((x) / (y)) : 0)
// using namespace std;

// int main() {
//     float a, b;
//     char op;

//     cout << "Enter two numbers: ";
//     cin >> a >> b;

//     cout << "Choose operation (+, -, *, /): ";
//     cin >> op;

//     switch (op) {
//         case '+':
//             cout << "Result = " << ADD(a, b) << endl;
//             break;
//         case '-':
//             cout << "Result = " << SUB(a, b) << endl;
//             break;
//         case '*':
//             cout << "Result = " << MUL(a, b) << endl;
//             break;
//         case '/':
//             cout << "Result = " << DIV(a, b) << endl;
//             break;
//         default:
//             cout << "Invalid operator!" << endl;
//     }

//     return 0;
// }



#include <iostream>
#define GREETING "Hello, User!"
#define SHOW_AUTHOR
using namespace std;

int main() { 
    string name;

    cout << GREETING << " What's your name? ";
    cin >> name;

    cout << "Nice to meet you, " << name << "!" << endl;

#ifdef SHOW_AUTHOR
    cout << "[INFO] Program written by: mustaqeem " << endl;
#endif

    return 0;
}







// // for multiline execution we use backslash 
// #include<iostream>
// using namespace std;
// #define multiline() \
// cout<<" my name is mustaqeem. \n "; \
// cout<<" I am from muzafargrah \n now i live in lahore.";
// int main()
// {
//     multiline();
//     return 0;
// }