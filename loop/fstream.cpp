

// #include<iostream>
// #include<fstream>
// using namespace std;

// int main() {
//     // Writing initial content
//     ofstream file("myfile.txt");
//     file << "Hello\nwhat is your name"; // First time writing
//     file.close();

//     // Append new data without deleting old content
//     ofstream fileAppend("myfile.txt", ios::app); // `ios::app` keeps previous data
//     fileAppend << "\nMy name is Muhammad"; // New line added
//     fileAppend.close();

//     // Reading all content to verify
//     ifstream in("myfile.txt");
//     string st;
//     while (getline(in, st)) {
//         cout << st << endl;
//     }
//     in.close();

//     return 0;
// }


// #include<iostream>
// #include<fstream>
// using namespace std;

// int main() {
//     // First, read the existing content
//     ifstream in("myfile.txt");
//     string line;
//     cout << "Existing content:\n";
//     while (getline(in, line)) {
//         cout << line << endl; // Display original content
//     }
//     in.close();

//     // Append new content without erasing previous data
//     // ofstream file("myfile.txt", ios::app); // Use `ios::app` to keep old data
//     // file << "\nAdding new data";
//     // file.close();



//     ofstream file("myfile.txt", ios::app);
//     file << " \n Hello\nwhat is your name"; // First time writing
//     file.close();

//     // Append new data without deleting old content
//     ofstream fileAppend("myfile.txt", ios::app); // `ios::app` keeps previous data
//     fileAppend << "\nMy name is Muhammad"; // New line added
//     fileAppend.close();

//     // Reading all content to verify
//     ifstream in2("myfile.txt");
//     string st;
//     while (getline(in2, st)) {
//         cout << st << endl;
//     }
//     in2.close();

//     return 0;
// }






#include<iostream>
#include<fstream>
using namespace std;

int main() {
    // First, read the existing content
    ifstream in("myfile.txt"); // Open in read mode
    string line;

    cout << "Existing content:\n";
    while (getline(in, line)) { 
        cout << line << endl; // Display each line properly
    }
    in.close(); // Close after reading
    
    // Append new content without erasing previous data
    ofstream file("myfile.txt", ios::app); // Open in append mode
    file << "\nHello\nWhat is your name"; // Appending new lines correctly
    file.close();

    // Append new data again
    ofstream fileAppend("myfile.txt", ios::app);
    fileAppend << "\nMy name is Muhammad Mustaqeem: ";
    fileAppend.close();

    // Read and display the updated file content
    ifstream in2("myfile.txt");
    string st;

    cout << "\nUpdated Content:\n";
    while (getline(in2, st)) {
        cout << st << endl;
    }
    in2.close(); // Close the correct file stream
    return 0;
}