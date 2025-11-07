/* Implement a class called BankAccount with private member variables accountNumber,
   accountHolderName, and balance. Include member functions to deposit money into the account, 
   withdraw money from the account, and display the account details.*/

#include <iostream>
using namespace std;
// Class declaration    
class BankAccount {
private:
    string accountNumber;
    string accountHolderName;
    double balance;
public:
    // Constructor
    BankAccount(string accNum, string accHolder, double initialBalance) {
        accountNumber = accNum;
        accountHolderName = accHolder;
        balance = initialBalance;
    }

    // Function to deposit money
    void deposit(double amount) {
        balance += amount;
        cout << "Deposited: " << amount << endl;
    }

    // Function to withdraw money
    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
        } else {
            cout << "Insufficient balance!" << endl;
        }
    }

    // Function to display account details
    void displayAccountDetails() {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolderName << endl;
        cout << "Balance: " << balance << endl;
    }
};
int main() {
    string accNum, accHolder;
    double initialBalance;
    cout << "Enter account number: ";
    cin >> accNum;
    cout << "Enter account holder name: ";
    cin.ignore(); // Clear the input buffer
    getline(cin, accHolder); // To handle spaces in name
    cout << "Enter initial balance: ";
    cin >> initialBalance;

    // Creating an object of BankAccount
    BankAccount myAccount(accNum, accHolder, initialBalance);

    // Displaying account details
    myAccount.displayAccountDetails();

    // Depositing money
    double depositAmount;
    cout << "Enter amount to deposit: ";
    cin >> depositAmount;
    myAccount.deposit(depositAmount);
    myAccount.displayAccountDetails();

    // Withdrawing money
    double withdrawAmount;
    cout << "Enter amount to withdraw: ";
    cin >> withdrawAmount;
    myAccount.withdraw(withdrawAmount);
    myAccount.displayAccountDetails();
    
    return 0;
}