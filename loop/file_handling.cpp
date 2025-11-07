#include <iostream>
#include <fstream>  // For file handling

using namespace std;

int main() {
    // File handling setup
    ofstream outFile("example.txt");
    
    if (!outFile) {
        cerr << "Error opening file for writing." << endl;
        return 1;
    }
    
    outFile << "Hello, World!" << endl;
    outFile << "This is C++ file handling." << endl;

    // Attendance system
    int present = 0, absent = 0;
    char arr[5][5];

    for (int i = 0; i < 5; i++) {
        cout << "Student " << i + 1 << ": ";
        for (int j = 0; j < 5; j++) {
            cin >> arr[i][j];
            if (arr[i][j] == 'p') {
                present++;
            } else if (arr[i][j] == 'a') {
                absent++;
            }
        }
        
    }
    for (int i = 0; i < 5; i++) {
        outFile << "Student " << i + 1 << ": ";
        for (int j = 0; j < 5; j++) {
            outFile << "present " << present << " absent " << absent << " ";
        }
        outFile << endl;        
    }

    // Write attendance data to file
    // outFile << "Total Present: " << present << endl;
    // outFile << "Total Absent: " << absent << endl;
    
    outFile.close();
    cout << "Data written to file successfully." << endl;

    // File reading
    ifstream inFile("example.txt");

    if (inFile.is_open()) {
        string line;
        while (getline(inFile, line)) {
            cout << line << endl;
        }
        inFile.close();
    }
    else {
        cerr << "Error opening file for reading." << endl;
        return 1;
    }

    return 0;
}