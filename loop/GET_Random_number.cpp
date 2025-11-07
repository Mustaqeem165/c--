// classic cpp1

// #include <iostream>
// #include <cstdlib> // for random number 
// #include <ctime>  // for every time chnage value 
// #include<algorithm>
// #include<vector>
// #include<cmath>
// #include<string>
// using namespace std;




// #include <iostream>
// #include <cstdlib> // for rand
// #include <ctime>   // for time
// #include <algorithm>
// #include <vector>
// #include <cmath>
// #include <string>
// using namespace std;

// int main() {
//     srand(time(0)); 
//     int a, b;

//     cout << "\nMin number: ";
//     cin >> b;

//     cout << "Max number: ";
//     cin >> a;

//     if (a < b) {
//         swap(a, b);
//     }

//     int random_number_1 = rand();
//     int random_number_2 = rand() % a + b; // Not a standard range
//     int range = a - b + 1;
//     int random_number_3 = rand() % range + b;

//     int random_number = rand() % 100 + 1; // Range: 1 to 100

//     cout << "Random number_1: " << random_number_1 << endl;
//     cout << "Random number_2: " << random_number_2 << endl;
//     cout << "Random number_3: " << random_number_3 << endl;
//     cout << "Random number 1 to 100: " << random_number << endl;

//     string days[] = { "monday", "tuesday", "wednesday", "thursday", "friday", "saturday", "sunday" };
//     int day = rand() % 7;

//     cout << "\nDay number is: " << day;
//     cout << "\nRandom day selected is: " << days[day];

//     int days_of_week = sizeof(days) / sizeof(days[0]);
//     cout << "\nSize of days array: " << days_of_week;

//     // Finding max from user inputs
//     int x;
//     cout << "\n\nEnter how many numbers you want to check: for tofind max  ";
//     cin >> x;

//     vector<int> maxmin(x);
//     cout << "Enter " << x << " numbers:\n";
//     for (int &ele : maxmin) {
//         cin >> ele;
//     }

//     int max = maxmin[0];

//     cout << "\nInput numbers are: ";
//     for (int ele : maxmin) {
//         cout << ele << " ";
//     }

//     for (int ele : maxmin) {
//         if (max < ele) {
//             max = ele;
//         }
//     }

//     cout << "\nMaximum value is: " << max;

//     // Reverse the input vector
//     reverse(maxmin.begin(), maxmin.end());

//     cout << "\nReversed input is: ";
//     for (int ele : maxmin) {
//         cout << ele << " ";
//     }

//     cout << endl;
// // random number of dice 
// int dice_number = rand() % 6 +1;
// cout<<" dice number is "<<dice_number;
//     return 0;
// }


// modern cpp

//#include <iostream>
// #include <random>

// using namespace std;

// int main()
//     random_device rd;              // Seed
//     mt19937 gen(rd());             // Mersenne Twister engine
//     uniform_int_distribution<> distrib(1, 100); // Range: 1 to 100

//     int random_number = distrib(gen);
//     cout << "Random number: " << random_number << endl;

//     return 0;
// }


#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;
class Player {
public:
    string name;
    int tokens[4] = {0, 0, 0, 0}; // Tokens start at home
    
    Player(string playerName) {
        name = playerName;
    }

    int rollDice() {
        return (rand() % 6) + 1;
    }
};

int main() {
    srand(time(0));
    
    // Create 4 players
    Player players[4] = { Player("Player 1"), Player("Player 2"), Player("Player 3"), Player("Player 4")};
    
    int currentPlayer = 0; // Index to track turns

    // Example turn-based loop
    for (int i = 0; i < 12; i++) { // Simulating 
        cout << players[currentPlayer].name << "'s turn. Rolling dice...\n";
        int roll = players[currentPlayer].rollDice();
        cout << "You rolled: " << roll << "\n\n";
        
        // Switch to next player
        currentPlayer = (currentPlayer + 1) % 4;
    }

    return 0;
}