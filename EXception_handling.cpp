#include <iostream>
using namespace std;

class BankAccount
{
private:
    double balance;

public:
    class NegativeAmountException
    {
    };
    class InsufficientFundsException
    {
    };

    BankAccount(double initialBalance = 0.0) : balance(initialBalance) {}

    void deposit(double amount)
    {
        if (amount < 0)
        {
            throw NegativeAmountException();
        }
        balance += amount;
        cout << "Deposited: " << amount << ", New Balance: " << balance << endl;
    }

    void withdraw(double amount)
    {
        if (amount < 0)
        {
            throw NegativeAmountException();
        }
        if (balance - amount < 0)
        {
            throw InsufficientFundsException();
        }
        balance -= amount;
        cout << "withdraw: " << amount << ", new balance: " << balance << endl;
    }

    double getBalance() const
    {
        return balance;
    }
};

int main()
{
    BankAccount account(100);

    try
    {
        account.deposit(50);
        account.withdraw(30);
        account.withdraw(150);
    }
    catch (BankAccount::InsufficientFundsException &)
    {
        cerr << "Error: Insufficient funds!" << endl;
    }
    try
    {
        account.deposit(-20);
    }
    catch (BankAccount::NegativeAmountException &)
    {
        cerr << "Error: Amount cannot be negative!" << endl;
    }
    cout << "Final Balance: " << account.getBalance() << endl;
    return 0;
}