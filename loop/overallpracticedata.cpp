// #include <iostream>
// using namespace std;
// int main()
// {
//     char ch;
//     cout <<" Enter the character to try your luck in exam grading ";
//     cin>>ch;
//     // put these char A,B,C,D and F
//     switch ( ch)
//     {
//         case 'A':
//         cout<<" \"Excellent work! \" ";
//         break;
//          case 'B':
//         cout<<" \"Good job! \" ";
//         break;
//          case 'C':
//         cout<<" \"You Passed ! \" ";
//         break;
//          case 'D':
//         cout<<" \"You need to work harder ! \" ";
//         break;
//          case 'F':
//         cout<<" \"Fail. Better luck next time! \" ";
//         break;
//         default:
//         cout<<" kindely!put valid input character. ";

//     }
//     return 0;
// }


// #include <iostream>
// using namespace std;
// int main()
// {
//     int num;
// cout <<" Enter the number of month = ";
// cin>>num;
// if ( num>=1 && num<=12)
// {
// if ( num==12 || num == 1 || num==2)
// {
//     cout<<" Winter ";
// }
// else if ( num==3 || num==4 || num==4)
// {
//     cout <<" Spring ";
// }
// else if ( num==6 || num==7 || num==8)
// {
// cout<<" Summer ";    
// }
// else {
//     cout <<" Autumn ";
// }
// }
// else 
// {
//     cout<<" Enter the valid number of month ";
// }
// return 0;
// }



// #include <iostream>
// using namespace std;
// int main()
// {
//     int a,b;
//     cout <<" Enter the password = ";
//     cin>>a;
//     b=12345;
//     if ( a=b)
//     {
//         cout <<" correct password ";
// }
//     else 
//     {
//         cout <<" incorrect password:  try again ";
//     }
// }


// #include<iostream>
// using namespace std;
// int main()
// {
//     int a;
//     cout <<" Enter the number = ";
//     cin>>a;
//     if ( 1<=a && a<=100)
//     {
//         cout <<" congratulations";
//     }
//     else 
//     {
//         if ( a<=1)
//         {
//             cout <<" too low ";
//         }
//         else 
//         {
//             cout <<" Too high";
//         } 
//     }
//     return 0;
//  }


// #include<iostream>
// using namespace std;
// int main()
// {
//     int t;
//     // t is equal to current temparature 
//     cout<<" Enter the current temparature = ";
//     cin>>t;
//     if ( t<0)
//     {
//     cout<<" Freezing ";
//     }
//     else if ( t>=0 && t<=35)
//     {
//         if ( t>=0 && t<=15 )
//         {
//          cout<<" cold ";
//        }
//          else if ( t>=16 && t<=25)
//         {
//         cout <<" moderate ";
//         }
//        else
//        {
//        cout <<" warm ";
//         }
//     }
//     else 
//     {
//      cout <<" hot ";
//     }
//     return 0;
// }



// #include<iostream>
// using namespace std;
// int main()
// {
//     int year;
//     cout<<" Enter the any year ";
//     cin>>year;
//     if ( year%4==0 || year%100==0 || year%400==0 )
//     {
//         cout<<" leap year ";
//     }
//     else
//     {
//     cout <<" not leap year ";
//     }
// }





// #include <iostream>
// #include <string>

// using namespace std;

// class BankAccount {
// public:
//     double balance;

//     BankAccount() {
//         balance = 0.0;  // initial balance
//     }

//     void deposit(double amount) {
//         if (amount > 0) {
//             balance += amount;
//             cout << "Deposited: $" << amount << "\n";
//         } else {
//             cout << "Invalid deposit amount.\n";
//         }
//     }

//     void checkBalance() {
//         cout << "Current balance: $" << balance << "\n";
//     }

//     void performDefaultAction() {
//         cout << "No action performed.\n";
//     }
// };

// int main() {
//     BankAccount account;
//     int transactionCount = 0;
//     int depositCount = 0;
//     int checkBalanceCount = 0;
//     int defaultCount = 0;
//     int choice;
//     double depositAmount;

//     // Simulating 10 operations
//     for (int i = 0; i < 10; ++i) {
//         cout << "\nBanking System Menu (Choice 1-4):\n";
//         cout << "1. Deposit\n";
//         cout << "2. Check Balance\n";
//         cout << "3. Default Action\n";
//         cout << "4. Exit\n";
//         cout << "Enter your choice: ";
//         cin >> choice;

//         switch (choice) {
//             case 1:  // Deposit
//                 cout << "Enter deposit amount: $";
//                 cin >> depositAmount;
//                 account.deposit(depositAmount);
//                 depositCount++;
//                 transactionCount++;
//                 break;
//             case 2:  // Check Balance
//                 account.checkBalance();
//                 checkBalanceCount++;
//                 transactionCount++;
//                 break;
//             case 3:  // Default Action
//                 account.performDefaultAction();
//                 defaultCount++;
//                 transactionCount++;
//                 break;
//             case 4:  // Exit
//                 cout << "Exiting the system.\n";
//                 cout << "Total transactions: " << transactionCount << "\n";
//                 cout << "Total Deposits: " << depositCount << "\n";
//                 cout << "Total Balance Checks: " << checkBalanceCount << "\n";
//                 cout << "Total Default Actions: " << defaultCount << "\n";
//                 return 0;  // Exit the program
//             default:
//                 cout << "Invalid choice. Please try again.\n";
//                 break;
//         }
//     }

//     // Output stats after 10 iterations
//     cout << "\nTotal transactions: " << transactionCount << "\n";
//     cout << "Total Deposits: " << depositCount << "\n";
//     cout << "Total Balance Checks: " << checkBalanceCount << "\n";
//     cout << "Total Default Actions: " << defaultCount << "\n";

//     return 0;
// }



// #include<iostream>
// using namespace std;
// int main()
// {
//     double balance=0, amount;
//     cout<<" enter your current balance ";
//     cin>>balance;
//     int choice;
//     int x=1;
//     while (x<10 )
//  {
//     cout <<" for view the balance choice 1"<<endl;
//     cout<<" for deposit money choice 2 "<<endl;
//     cout<<" for withdraw choice 3 if balance is sufficent "<<endl;
//     cout<<" for exit the system chice 4 "<<endl;
    
//     cout<<" \n whats you want in banking system ";
//     cout<<" \n choice the number ";
//     cin>>choice;
//     switch (choice )
//     {
//         case 1:
//         cout <<" \n your balance is =  "<<balance;
//         break;
//         case 2:
//         cout<<" Enter the deposit amount ";
//         cin>>amount;
//         if ( amount>0 )
//         {
//             cout <<" deposit successful";
//             balance = balance+amount;
//             cout<<"\n now  balance is "<<balance;
//         }
//         else 
//         {
//             cout<<"\n Enter the positive integer ";
//         }
//         break;
//         case 3:
//         cout<<" Enter the withdraw amount ";
//         cin>>amount;
//         if ( balance>amount){
//         cout<<" \ntransaction successful ";
//         balance = balance-amount;
//         cout <<"\n now remaining  balance is "<<balance;
//          }
//        else
//        {
//        cout <<" \nenter the valid balance ";
//         }
//         break;
//        case 4:
//        cout<<"\n exist the system thanking for banking ";
//        break;
//        default:
//        cout <<"\n enter the valid data ";
//     }
//     x++;
//}
//return 0;
//}




#include<iostream>
using namespace std;

int main()
{
    double balance = 0, amount;
    cout << "Enter your current balance: ";
    cin >> balance;

    int choice;
    int x = 1;
    int case1Count = 0, case2Count = 0, case3Count = 0, case4Count = 0 ; 
     int  defaultcount = 0, defaultcountnum = 0 , defaultcountchar  = 0 ; // Counters for each choice

    while (x<=10)  // The loop runs 10 times
    {
        cout << "\nFor viewing the balance, press 1" << endl;
        cout << "For depositing money, press 2" << endl;
        cout << "For withdrawing money (if balance is sufficient), press 3" << endl;
        cout << "To exit the system, press 4" << endl;

        cout << "\nWhat do you want in the banking system?";
        cout << "\nChoose the number: ";
        cin >> choice;
        if (cin.fail())
        {
            cout<<" \n invalid input ";
            defaultcountchar++;
        }
        switch (choice)
        {
            case 1:
                cout << "\nYour balance is = " << balance;
                case1Count++; // Increment case 1 count
                break;
                
            case 2:
                cout << "Enter the deposit amount: ";
                cin >> amount;
                if (amount > 0)
                {
                    balance = balance + amount;
                    cout << "\nDeposit successful.";
                    cout << "\nNow, balance is " << balance;
                }
                else
                {
                    cout << "\nPlease enter a positive amount.";
                }
                case2Count++; // Increment case 2 count
                break;

            case 3:
                cout << "Enter the withdraw amount: ";
                cin >> amount;
                if (balance >= amount)
                {
                    balance = balance - amount;
                    cout << "\nTransaction successful.";
                    cout << "\nRemaining balance is " << balance;
                }e
                else
                {
                    cout << "\nInsufficient balance. Please enter a valid amount.";
                }
                case3Count++; // Increment case 3 count
                break;

            case 4:
                cout << "\nExiting the system. Thank you for using the banking system!";
                case4Count++; // Increment case 4 count
                break;

            default:
                cout << "\nInvalid input. Please enter a valid choice.";
                if ( choice>=0 || choice <=0 )
                  {

                  defaultcountnum++; //increment of default count 
                  }
                }
        x++;  // Increment the counter to track the number of iterations
                }
    defaultcount = defaultcountnum + defaultcountchar ;
            
    // After 10 iterations, show the counts for each case
    cout << "\nSummary of actions performed:" << endl;
    cout << "Choice 1 (View balance) was pressed " << case1Count << " times." << endl;
    cout << "Choice 2 (Deposit money) was pressed " << case2Count << " times." << endl;
    cout << "Choice 3 (Withdraw money) was pressed " << case3Count << " times." << endl;
    cout << "Choice 4 (Exit system) was pressed " << case4Count << " times." << endl;
    cout << " choice default was pressed " << defaultcount <<" times ";
    return 0;
}











// #include<iostream>
// #include<limits>  // For cin.ignore() and numeric_limits
// using namespace std;

// int main()
// {
//     double balance = 0, amount;
//     cout << "Enter your current balance: ";
//     cin >> balance;

//     int choice;
//     int x = 1;
//     int case1Count = 0, case2Count = 0, case3Count = 0, case4Count = 0;
//     int defaultcount = 0;  // Counters for each choice

//     while (x <= 10)  // The loop runs 10 times
//     {
//         cout << "\nFor viewing the balance, press 1" << endl;
//         cout << "For depositing money, press 2" << endl;
//         cout << "For withdrawing money (if balance is sufficient), press 3" << endl;
//         cout << "To exit the system, press 4" << endl;

//         cout << "\nWhat do you want in the banking system?";
//         cout << "\nChoose the number: ";
//         cin >> choice;

//         // Check if the input is invalid
//         if (cin.fail()) 
//         {
//             cin.clear(); // Clear the error flag
//             cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Ignore the invalid input
//             cout << "\nInvalid input. Please enter a valid choice." << endl;
//             defaultcount++; // Increment default count for invalid input
//             continue; // Skip the rest of the loop and ask for input again
//         }

//         switch (choice)
//         {
//             case 1:
//                 cout << "\nYour balance is = " << balance;
//                 case1Count++; // Increment case 1 count
//                 break;

//             case 2:
//                 cout << "Enter the deposit amount: ";
//                 cin >> amount;
//                 if (amount > 0)
//                 {
//                     balance = balance + amount;
//                     cout << "\nDeposit successful.";
//                     cout << "\nNow, balance is " << balance;
//                 }
//                 else
//                 {
//                     cout << "\nPlease enter a positive amount.";
//                 }
//                 case2Count++; // Increment case 2 count
//                 break;

//             case 3:
//                 cout << "Enter the withdraw amount: ";
//                 cin >> amount;
//                 if (balance >= amount)
//                 {
//                     balance = balance - amount;
//                     cout << "\nTransaction successful.";
//                     cout << "\nRemaining balance is " << balance;
//                 }
//                 else
//                 {
//                     cout << "\nInsufficient balance. Please enter a valid amount.";
//                 }
//                 case3Count++; // Increment case 3 count
//                 break;

//             case 4:
//                 cout << "\nExiting the system. Thank you for using the banking system!";
//                 case4Count++; // Increment case 4 count
//                 break;

//             default:
//                 cout << "\nInvalid input. Please enter a valid choice.";
//                 defaultcount++; // Increment default count for any invalid input
//                 break;
//         }

//         x++;  // Increment the counter to track the number of iterations
//     }

//     // After 10 iterations, show the counts for each case
//     cout << "\nSummary of actions performed:" << endl;
//     cout << "Choice 1 (View balance) was pressed " << case1Count << " times." << endl;
//     cout << "Choice 2 (Deposit money) was pressed " << case2Count << " times." << endl;
//     cout << "Choice 3 (Withdraw money) was pressed " << case3Count << " times." << endl;
//     cout << "Choice 4 (Exit system) was pressed " << case4Count << " times." << endl;
//     cout << "Invalid choice was entered " << defaultcount << " times." << endl;

//     return 0;
// }



