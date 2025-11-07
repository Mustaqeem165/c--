// #include <iostream>
// #include <string>
// #include <vector>
// #include <limits> // For numeric_limits
// using namespace std;

// struct Student {
//     string name;
//     char sec;
//     float marks;
//     string subject;
// };

// int main() {
//     int SIZE;
//     cout << "Enter the student count: ";
//     cin >> SIZE;

//     vector<Student> students(SIZE);
//   int size_s;
//     cout << "Enter the subject count: ";
//     cin >> size_s;
//     // Input data for each student
//     for (int i = 0; i < SIZE; i++) {
//         cout << "Enter details for student " << (i + 1) << ":\n";
//         cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clear input buffer
//         cout << "Name: ";
//         getline(cin, students[i].name);
//         cout << "sec: ";
//         do {
//             cin >> students[i].sec; 
//             students[i].sec = toupper(students[i].sec);
//         } while (students[i].sec < 'A' || students[i].sec > 'C'); 

//          vector<subject> subjects (size_s);
//         cout << "Enter subjects for student " << (i + 1) << ":\n";
//         for (int j = 0; j < size_s; j++) {
//         cout << "Subject: "<< j + 1 << ": ";
//         cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clear input buffer
//         getline(cin, students[i].subject);
//         cout << "Marks: ";
//         cin >> students[i].marks;
//         }
//     }

//     // Display student data
//     cout << "\nStudent Details:\n";
//     for (int i = 0; i < SIZE; i++) {
//         cout << "Student " << (i + 1) << ": "
//              << "Name: " << students[i].name
//              << ", sec: " << students[i].sec
//              << ", subject: ";
//         for (const auto& subject : subjects) {
//             cout << subject.name << " (Marks: " << subject.marks << "), ";
//         }
//         cout << endl;
//     }

//     return 0;
// }





#include <iostream>
#include <string>
#include <vector>
#include <limits>
using namespace std;

struct Subject {
    string name;
    float marks;
};

struct Student {
    string name;
    char sec;
    vector<Subject> subjects;
};

int main() {
    int SIZE;
    cout << "Enter the student count: ";
    cin >> SIZE;

    int subjectCount;
    cout << "Enter the subject count per student: ";
    cin >> subjectCount;

    vector<Student> students(SIZE);
    for (int i = 0; i < SIZE; i++) {
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clear input buffer
        cout << "\nEnter details for student " << (i + 1) << ":\n";
        cout << "Name: ";
        getline(cin, students[i].name);

        cout << "Section (A/B/C): ";
        do {
            cin >> students[i].sec;
            students[i].sec = toupper(students[i].sec);
        } while (students[i].sec < 'A' || students[i].sec > 'C');

        students[i].subjects.resize(subjectCount);
        for (int j = 0; j < subjectCount; j++) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Subject " << j + 1 << " name: ";
            getline(cin, students[i].subjects[j].name);
            cout << "Marks: ";
            cin >> students[i].subjects[j].marks;
        }
    }
    // Display data
    cout << "\n--- Student Details ---\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "Student " << i + 1 << ": " << students[i].name
             << ", Section: " << students[i].sec << "\nSubjects:\n";

        for (const auto& subj : students[i].subjects) {
            cout << "  " << subj.name << " - Marks: " << subj.marks << endl;
        }
        cout << endl;
    }

    return 0;
}