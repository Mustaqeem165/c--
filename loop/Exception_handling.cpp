// #include <iostream>
// using namespace std;

// int main() {
//     try {
//         int a = 10, b = 6;
//         if (b == 0) {
//             throw "Division by zero error!";
//         }
//         {cout << a / b;
//             throw "Value of b is not zero, so no exception.";
//         }
//         //throw "Intentional Exception";
//     }
//     catch (const char* msg) {
//         cout << "\n Exception caught: " << msg << endl;
//     }
//     return 0;
// }


// #include <iostream>
// #include <fstream>
// using namespace std;

// int main() {
//     try {
//         ifstream file("data.txt");
//         if (!file) {
//             throw runtime_error("File not found!");
//         }
//     }
//     catch (runtime_error& e) {
//         cout << "Exception: " << e.what() << endl;
//     }
//     return 0;
// }


// #include <iostream>
// #include <fstream>
// using namespace std;

// int main() {
//     ofstream file("output.txt");   // Step 1: Create/Open file

//     if (!file) {                   // Step 2: Check if file opened successfully
//         cout << "Error creating file!" << endl;
//         return 1;
//     }

//     file << "Hello Muhammad!" << endl;   // Step 3: Write data
//     file << "This is a test file." << endl;

//     file.close();                  // Step 4: Close file
//     cout << "Data written successfully!" << endl;

//     return 0;
// }


// #include <iostream>
// #include <fstream>
// using namespace std;

// int main() {
//     ofstream file("output.txt", ios::app);  // Open in append mode

//     if (!file) {
//         cout << "Error opening file!" << endl;
//         return 1;
//     }

//     file << "Adding another line of text." << endl;

//     file.close();
//     cout << "Data appended successfully!" << endl;

//     return 0;
//}

// #include <iostream>
// #include <fstream>
// #include <string>
// using namespace std;

// int main() {
//     ifstream file("output.txt");   // Open file for reading
//     string line;

//     if (!file) {
//         cout << "Error opening file!" << endl;
//         return 1;
//     }

//     while (getline(file, line)) {   // Read line by line
//         cout << line << endl;
//     }

//     file.close();   // Close file
//     return 0;
// }



// #include <iostream>
// #include <fstream>
// #include <string>
// using namespace std;

// int main() {
//     ofstream file("data.txt" , ios::app);   // Open file for reading
//    // string line;

//     if (!file) {
//         cout << "Error opening file!" << endl;
//         return 1;
//     }

//     file <<"i wana write something new in this file"<< endl;   // Read line by line

//     file.close();   // Close file
//     cout<<" Data written successfully!"<<endl;
//     return 0;
// }


// #include <iostream>
// #include <fstream>
// using namespace std;

// int main() {
//     ofstream file("output.txt", ios::trunc);  // Open with truncation mode
//     if (!file) {
//         cout << "Error opening file!" << endl;
//         return 1;
//     }

//     // File is now empty because ios::trunc clears it
//     cout << "File cleared successfully!" << endl;

//     file.close();
//     return 0;
// }


// #include <iostream>
// using namespace std;
// class SimpleException 
// {
// public:
//     string message;
    
//     void checkNumber(int number) 
//     {
//         if (number > 10) 
//         {
//             SimpleException e;
//             e.message = "Number is greater than 10";
//             throw e;
//         }
//         cout << "Number is " << number << endl;
//     }
// };

// int main() 
// {
//     SimpleException se;

//     try 
//     {
//         se.checkNumber(5);
//         se.checkNumber(15);
//     } 
//     catch(SimpleException& e) 
//     {
//         cout << "Caught an exception: " << e.message << endl;
//     }

//     return 0;
// }




// #include <iostream>
// #include <stdexcept>
// using namespace std;

// int main() 
// {
//     // Example 1: Standard exception
//     try 
//     {
//         int number = -1;
//         if (number < 0) 
//         {
//             throw exception();
//         }
//     } 
//     catch (exception& e) 
//     {
//         cout << "Caught a standard exception" << endl;
//     }

//     // Example 2: Logic error
//     try 
//     {
//         int number = 101;
//         if (number > 100) 
//         {
//             throw logic_error("Number is greater than 100");
//         }
//     }
//     catch (logic_error& e) 
//     {
//         cout << "Logic error: " << e.what() << endl;
//     }

//     // Example 3: Runtime error
//     try 
//     {
//         int* ptr = nullptr;
//         if (ptr == nullptr) 
//         {
//             throw runtime_error("Null pointer error");
//         }
//     }
//     catch (runtime_error& e) 
//     {
//         cout << "Runtime error: " << e.what() << endl;
//     }
     
//     // Example 4: Runtime error
//     // Catching any exception derived from std::exception
//     try 
//     {
//         throw length_error("Length exceeded");
//     }
//     catch (exception& e) 
//     {
//         cout << "Caught an exception derived from std::exception: " << e.what() << endl;
//     }

//     return 0;
// }




#include <iostream>
#include <stdexcept>
using namespace std;

class student {
    string name;
    int marks[5];
    int count;
public:
    student() {
        count = 0;
    }

    void input_name() {
        cout << "enter student name: ";
        getline(cin, name);
    }

    static void validate_mark(int mark) {
        if (mark < 0 || mark > 100) {
            throw out_of_range("mark must be between 0 and 100");
        }
    }

    void add_mark(int mark) {
        if (count >= 5) {
            throw out_of_range("cannot add more than 5 marks");
        }
        validate_mark(mark);
        marks[count++] = mark;
    }

    void display_marks() {
        cout << "marks for " << name << ": ";
        for (int i = 0; i < count; i++) {
            cout << marks[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    student s;
    s.input_name();

    for (int i = 0; i < 6; i++) {
        try {
            int mark;
            cout << "enter mark " << i + 1 << ": ";
            cin >> mark;
            s.add_mark(mark);
        } 
        catch (const out_of_range& e) {
            cout << "error: " << e.what() << endl;
        }
    }

    s.display_marks();
    return 0;
}