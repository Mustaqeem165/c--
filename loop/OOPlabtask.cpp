
// #include<iostream>
// using namespace std;
// class bankaccount{
//     private:
//     const string accountnumber;
//     const string accountholdername;
//     double balance;
//     public:
//     bankaccount(string accnum, string accname, double bal): accountnumber(accnum), accountholdername(accname), balance(bal)
//     {
//         cout << "Account created successfully!" << endl;
//     }
//     void deposit(double amount)
//     {
//         if (amount > 0)
//         {
//             balance += amount;
//             cout << "Deposited: " << amount << ", New Balance: " << balance << endl;
//         }
//         else
//         {
//             cout << "Deposit amount must be positive!" << endl;
//         }
//     }
//     void withdraw(double amount)
//     {
//         if (amount > 0 && amount <= balance)
//         {
//             balance -= amount;
//             cout << "Withdrew: " << amount << ", New Balance: " << balance << endl;
//         }
//         else
//         {
//             cout << "Insufficient balance or invalid amount!" << endl;
//         }
//     }
//     void displaybalance() const
//     {
//         cout << "Account Number: " << accountnumber << endl;
//         cout << "Account Holder: " << accountholdername << endl;
//         cout << "Current Balance: " << balance << endl;
//     }
// };
// int main()
// {
//     bankaccount myAccount("123456789", "John Doe", 1000.0);
//     myAccount.displaybalance();
// }

// Write a program with a constant function that displays a bank accounts details without modifying its data member.

// #include <iostream>
// using namespace std;
// class BankAccount {
// private:
//     const string accountNumber;
//     const string accountHolderName;
//     double balance;
// public:
//     BankAccount(string accNum, string accName, double bal)
//         : accountNumber(accNum), accountHolderName(accName), balance(bal) {}

//     void displayAccountDetails() const {
//         cout << "Account Number: " << accountNumber << endl;
//         cout << "Account Holder Name: " << accountHolderName << endl;
//         cout << "Account Balance: " << balance << endl;
//     }
// };
// int main() {
//     BankAccount myAccount("abc456789", "M Mustaqeem", 2500.75);
//     myAccount.displayAccountDetails();
//     return 0;
// }

// write a program to create constant object of a class and call a constant member function to show car details.

// #include <iostream>
// using namespace std;
// class Car {
// private:
//     const string name;
//     const string company;
//     const int year;
// public:
//     Car(string nm, string cmp, int yr) : name(nm), company(cmp), year(yr)
//      {}
//     void displayCarDetails() const {
//         cout << "Car Name: " << name << endl;
//         cout << "Car Company: " << company << endl;
//         cout << "Car Year: " << year << endl;
//     }
// };

// int main() {
//     const Car myCar("Toyota", "Corolla", 2020);
//     myCar.displayCarDetails();
//     return 0;
//}

// Write a program to demonstrate single inheritance between classes Employee (base) and Manager (derived) use constructor.

// #include <iostream>
// using namespace std;
// class Employee {
// private:
//     string name;
//     int id;
// public:
//     Employee(string n, int i) : name(n), id(i) {}
//     void displayInfo() const {
//         cout << "Name: " << name << endl;
//         cout << "ID: " << id << endl;
//     }
// };

// class Manager : public Employee {
// private:
//     string department;
// public:
//     Manager(string n, int i, string dept) : Employee(n, i), department(dept) {}
//     void displayInfo()  {
//         Employee::displayInfo();
//         cout << "Department: " << department << endl;
//     }
// };

// int main() {
//     Manager mgr("Mustaqeem", 101, "HR");
//     mgr.displayInfo();
//     return 0;
// }

// Write a program to show multiple inheritance using classes developer and designer inherited by software Engineer .

// #include <iostream>
// using namespace std;
// class Developer {
// public:
//     void writeCode() {
//         cout << "Writing code..." << endl;
//     }
// };

// class Designer {
// public:
//     void designUI() {
//         cout << "Designing user interface..." << endl;
//     }
// };

// class SoftwareEngineer : public Developer, public Designer {
// public:
//     void developSoftware() {
//         Developer::writeCode();
//         Designer::designUI();
//         cout << "Developing software..." << endl;
//     }
// };
// int main() {
//     SoftwareEngineer se;
//     se.developSoftware();
//     return 0;
// }

// Write a code to demonstrate multilevel inheritance using classes person, Employee and manger.

#include <iostream>
using namespace std;
class Person
{
public:
    void introduce()
    {
        cout << "I am a person." << endl;
    }
};

class Employee : public Person
{
public:
    void work()
    {
        Person::introduce();
        cout << "I am working." << endl;
    }
};

class Manager : public Employee
{
public:  
    void manage()
    {
        Employee::work();
        cout << "I am managing." << endl;
    }
};
int main()
{
    Manager mgr;

    mgr.manage();
    return 0;
}