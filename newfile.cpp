// #include<iostream>
// using namespace std;
// class Employee
// {
//     string eName;
//     int eID;
//     string eDepartment;
//     string eGender;

//     public:
//     Employee()
//     {
//     }

//     Employee(string nm, int id, string dep, string gen)
//     {
//         eName = nm;
//         eID = id;
//         eDepartment = dep;
//         eGender = gen;
//     }

//     void display()
//     {
//         cout << "Name: " << eName << endl;
//         cout << "ID: " << eID << endl;
//         cout << "Department: " << eDepartment << endl;
//         cout << "Gender: " << eGender << endl;
//     }

//     Employee(const Employee &obj)
//     {
//         eName = obj.eName;
//         eID = obj.eID;
//         eDepartment = obj.eDepartment;
//         eGender = obj.eGender;
//     }
// };

// int main()
// {
//     Employee e1("Ali", 101, "HR", "Male");
//     Employee e2(e1);
//     e2.display();
// }

// class object passing in fuctions
// #include <iostream>
// using namespace std;

// class StudentGrades
// {
// public:
//     int sID;
//     string sName;
//     int sub1;
//     int sub2;
//     int sub3;

//     StudentGrades(int id, string name, int s1, int s2, int s3)
//     {
//         sID = id;
//         sName = name;
//         sub1 = s1;
//         sub2 = s2;
//         sub3 = s3;
//     }
// };
// void calculateGrade(StudentGrades s)
// {
//     float avg = (s.sub1 + s.sub2 + s.sub3) / 3.0;

//     char grade;
//     if (avg >= 85)
//         grade = 'A';
//     else if (avg >= 70)
//         grade = 'B';
//     else if (avg >= 55)
//         grade = 'C';
//     else
//         grade = 'D';

//     cout << "Average: " << avg << endl;
//     cout << "Grade: " << grade << endl;
// }

// int main()
// {
//     StudentGrades s1(101, "Ali", 85, 90, 88);
//     calculateGrade(s1);
// }

// class object passing in fuctions also value passing by function

// #include <iostream>
// using namespace std;
// class StudentGrades
// {
// public:
//     int sID;
//     string sName;
//     int sub1;
//     int sub2;
//     int sub3;

//     StudentGrades(int id, string name, int s1, int s2, int s3)
//     {
//         sID = id;
//         sName = name;
//         sub1 = s1;
//         sub2 = s2;
//         sub3 = s3;
//     }
// };
// void calculateGrade()
// {
//     StudentGrades s(101, "Ali", 85, 90, 88);
//     float avg = (s.sub1 + s.sub2 + s.sub3) / 3.0;

//     char grade;
//     if (avg >= 85)
//         grade = 'A';
//     else if (avg >= 70)
//         grade = 'B';
//     else if (avg >= 55)
//         grade = 'C';
//     else
//         grade = 'D';

//     cout << "Average: " << avg << endl;
//     cout << "Grade: " << grade << endl;
// }
// int main()
// {

//     calculateGrade();
// }


// use of return class object from function also copy constructor called
// #include <iostream>
// using namespace std;

// class StudentGrades
// {
// public:
//     int sID;
//     string sName;
//     int sub1;
//     int sub2;
//     int sub3;
//     float avg;
//     char grade;

//     StudentGrades(int id, string name, int s1, int s2, int s3)
//     {
//         sID = id;
//         sName = name;
//         sub1 = s1;
//         sub2 = s2;
//         sub3 = s3;
//     }

//     // StudentGrades(const StudentGrades &other)
//     // {
//     //     sID = other.sID;
//     //     sName = other.sName;
//     //     sub1 = other.sub1;
//     //     sub2 = other.sub2;
//     //     sub3 = other.sub3;
//     //     avg = other.avg;
//     //     grade = other.grade;
//     //     cout << "Copy constructor called" << endl;
//     // }
// };
// StudentGrades calculateGrade()
// {
//     StudentGrades s(101, "Ali", 85, 90, 88);

//     s.avg = (s.sub1 + s.sub2 + s.sub3) / 3.0;

//     if (s.avg >= 85)
//         s.grade = 'A';
//     else if (s.avg >= 70)
//         s.grade = 'B';
//     else if (s.avg >= 55)
//         s.grade = 'C';
//     else
//         s.grade = 'D';

//     return s;
// }
// StudentGrades calculateGrade(StudentGrades s)
// {

//     s.avg = (s.sub1 + s.sub2 + s.sub3) / 3.0;

//     if (s.avg >= 85)
//         s.grade = 'A';
//     else if (s.avg >= 70)
//         s.grade = 'B';
//     else if (s.avg >= 55)
//         s.grade = 'C';
//     else
//         s.grade = 'D';

//     return s;
// }
// int main()
// {
//     StudentGrades s1(calculateGrade());
//     cout << "Average: " << s1.avg << endl;
//     cout << "Grade: " << s1.grade << endl;
//     StudentGrades s2 (111, "Ali", 75, 90, 88);
//     StudentGrades s3 = s2;
//     s2 = calculateGrade(s2);
//     cout<<" studentID: "<<s2.sID<<endl;
//     cout << "Average: " << s2.avg << endl;
//     cout << "Grade: " << s2.grade << endl;
// }




// #include <iostream>
// using namespace std;

// class StudentGrades {
// public:
//     int sID;
//     string sName;
//     int sub1, sub2, sub3;
//     float avg;
//     char grade;

//     StudentGrades(int id, string name, int s1, int s2, int s3) {
//         sID = id;
//         sName = name;
//         sub1 = s1;
//         sub2 = s2;
//         sub3 = s3;
//     }

//     StudentGrades(const StudentGrades &other) {
//         sID = other.sID;
//         sName = other.sName;
//         sub1 = other.sub1;
//         sub2 = other.sub2;
//         sub3 = other.sub3;
//         avg = other.avg;
//         grade = other.grade;
//         cout << "Copy constructor called" << endl;
//     }
// };

// // ✅ Return by value is fine here
// StudentGrades calculateGrade() {
//     StudentGrades s(101, "Ali", 85, 90, 88);
//     s.avg = (s.sub1 + s.sub2 + s.sub3) / 3.0;

//     if (s.avg >= 85)
//         s.grade = 'A';
//     else if (s.avg >= 70)
//         s.grade = 'B';
//     else if (s.avg >= 55)
//         s.grade = 'C';
//     else
//         s.grade = 'D';

//     return s;
// }

// // ✅ Pass by reference to avoid copy
// StudentGrades calculateGrade( StudentGrades &s) {
//     s.sID = 8728397;
//     StudentGrades temp = s;
//     temp.avg = (temp.sub1 + temp.sub2 + temp.sub3) / 3.0;

//     if (temp.avg >= 85)
//         temp.grade = 'A';
//     else if (temp.avg >= 70)
//         temp.grade = 'B';
//     else if (temp.avg >= 55)
//         temp.grade = 'C';
//     else
//         temp.grade = 'D';

//     return temp;
// }

// int main() {
//     StudentGrades s1(calculateGrade()); // Copy #1
//     cout << "Average: " << s1.avg << endl;
//     cout << "Grade: " << s1.grade << endl;

//     //StudentGrades s2(111, "Ali", 75, 90, 88);
//    // StudentGrades s3 =  s1; // Copy #2
//     StudentGrades s2 = calculateGrade(s1); // No copy in parameter passing now
//     cout << "studentID: " << s2.sID << endl;
//     cout << "Average: " << s2.avg << endl;
//     cout << "Grade: " << s2.grade << endl;
// }




// #include <iostream>
// using namespace std;

// class Student
// {
// public:
//     int marks;

//     Student(int m)
//     {
//         marks = m;
//     }

//     void compare(Student &other)
//     {
//         if (marks > other.marks)
//             cout << "First student has higher marks" << endl;
//         else if (marks < other.marks)
//             cout << "Second student has higher marks" << endl;
//         else
//             cout << "Both students have equal marks" << endl;
//     }
// };

// int main()
// {
//     Student s1(85);
//     Student s2(90);
//     s1.compare(s1);
// }

// #include <iostream>
// using namespace std;

// class Student
// {
// public:
//     string name;
//     float fee;

//     Student(string n, float f)
//     {
//         name = n;
//         fee = f;
//     }

//     Student applyFeeReduction(float percent)
//     {
//         float reducedFee = fee - (fee * percent / 100);
//         Student temp(name, reducedFee);
//         return temp;
//     }
// };

// int main()
// {
//     Student s1("Ali", 50000);
//     //s1.applyFeeReduction(30);

//     cout << "Original Fee: " << s1.fee << endl;
//     cout << "Reduced Fee: " << s1.applyFeeReduction(30).fee << endl;
//         cout << "Original Fee: " << s1.fee << endl;

// }




// #include <iostream>
// using namespace std;

// class Student
// {
// public:
//     string name;
//     int rollNo;
//     int marks1, marks2, marks3;

//     void inputStudentData()
//     {
//         cout << "Enter student name: ";
//         cin >> name;
//         cout << "Enter roll number: ";
//         cin >> rollNo;
//         cout << "Enter marks for subject 1: ";
//         cin >> marks1;
//         cout << "Enter marks for subject 2: ";
//         cin >> marks2;
//         cout << "Enter marks for subject 3: ";
//         cin >> marks3;
//     }
// };


// 	class CalculateGrade
// {
// public:
//     float total, average;
//     char grade;
//     string name;
//     int rollNo;

//     void computeGrade(Student s)
//     {
//         name = s.name;
//         rollNo = s.rollNo;
//         total = s.marks1 + s.marks2 + s.marks3;
//         average = total / 3;

//         if (average >= 80)
//             grade = 'A';
//         else if (average >= 60)
//             grade = 'B';
//         else if (average >= 40)
//             grade = 'C';
//         else
//             grade = 'F';
//     }

//     void display()
//     {
//         cout << "Student Name: " << name << endl;
//         cout << "Roll Number: " << rollNo << endl;
//         cout << "Total Marks: " << total << endl;
//         cout << "Average: " << average << endl;
//         cout << "Grade: " << grade << endl;
//     }
// };
// int main()
// {
//     Student s;
//     s.inputStudentData();

//     CalculateGrade g1;
//     g1.computeGrade(s);
//     g1.display();
// } 


// classes object passing in functions to calculate salary of employee by using inheritance
// #include <iostream>
// using namespace std;

// class Employee
// {
// public:
//     string name;
//     int id;
//     float basicPay;

//     Employee inputData()
//     {
//         Employee e;
//         cout<< "Enter employee name: ";
//         cin>> e.name;
//         cout << "Enter employee ID: ";
//         cin >> e.id;
//         cout << "Enter basic pay: ";
//         cin >> e.basicPay;
//         return e;
//     }
// };
// class Salary :public

// {
// public:
//     string name;
//     int id;
//     float basicPay;
//     float allowance;
//     float deduction;
//     float netPay;

//     void calculateSalary(Employee e)
//     {
//         name = e.name;
//         id = e.id;
//         basicPay = e.basicPay;
//         allowance = basicPay * 0.2;
//         deduction = basicPay * 0.05;
//         netPay = basicPay + allowance - deduction;
//     }

//     void display()
//     {
//         cout << "Employee Name: " << name << endl;
//         cout << "Employee ID: " << id << endl;
//         cout << "Basic Pay: " << basicPay << endl;
//         cout << "Allowance: " << allowance << endl;
//         cout << "Deduction: " << deduction << endl;
//         cout << "Net Pay: " << netPay << endl;
//     }
// };
// int main()
// {
//     Employee e1;
//     Employee eData = e1.inputData();

//     Salary s1;
//     s1.calculateSalary(eData);
//     s1.display();
// }	


// #include <iostream>
// #include <cmath>
// using namespace std;

// // Function to compute a^b using binary exponentiation
// long long binaryExponentiation(long long base, long long power) {
//     long long result = 1;
//     while (power > 0) {
//         // If power is odd, multiply result by base
//         if (power & 1) {
//             result *= base;
//         }
//         // Square the base
//         base *= base;
//         // Divide power by 2
//         power >>= 1;
//     }
//     return result;
// }

// int main() {
//     long long a, b;
//     cout << "Enter base and exponent: ";
//     cin >> a >> b;

//     cout << a << "^" << b << " = " << binaryExponentiation(a, b) << endl;
//         cout << a << "^" << b << " = " << pow(a, b) << endl;

//     return 0;
// }





// #include <iostream>
// using namespace std;

// int main() {
//     char ch;
//     cout << "Enter a character: ";
//     cin >> ch;

//     cout << "You entered: " << ch << endl;
//     cout << "ASCII value: " << (int)ch << endl;
//     cout<<" orginal char value: "<<(char)(int)ch<<endl;

//     return 0;
// }






#include <iostream>
using namespace std;

long long binExp(long long a, long long b) {
    long long res = 1;
    while (b > 0) {
        if (b % 2) res *= a;  // multiply when b is odd
        a *= a;               // square the base
        b /= 2;               // halve the exponent
    }
    return res;
}

int main() {
    char baseChar, expChar;
    cout << "Enter base (number or character): ";
    cin >> baseChar;
    cout << "Enter exponent (number or character): ";
    cin >> expChar;

    // Convert input to ASCII if alphabet, otherwise numeric
    long long base = isalpha(baseChar) ? (int)baseChar : (baseChar - '0');
    long long exponent = isalpha(expChar) ? (int)expChar : (expChar - '0');

    cout << "Base used: " << base << endl;
    cout << "Exponent used: " << exponent << endl;
    cout << "Result = " << binExp(base, exponent) << endl;

    return 0;
}