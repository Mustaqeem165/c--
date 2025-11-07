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
    Player players[4] = { Player("Player 1"), Player("Player 2"), Player("Player 3"), Player("Player 4") };
    
    int currentPlayer = 0; // Index to track turns
    // Interactive turn-based loop: press Enter to roll, 'q' then Enter to quit
    cout << "Ludo demo - press Enter to roll for the next player, or type 'q' then Enter to quit.\n";
    string input;
    for (;;) {
        cout << players[currentPlayer].name << "'s turn. Press Enter to roll...";
        // Use getline so that an empty line (Enter) proceeds; if user types 'q' quit
        if (!std::getline(cin, input)) break; // EOF
        if (!input.empty() && (input == "q" || input == "Q")) {
            cout << "Quitting game.\n";
            break;
        }

        int roll = players[currentPlayer].rollDice();
        cout << "You rolled: " << roll << "\n\n";

        // Switch to next player
        currentPlayer = (currentPlayer + 1) % 4;
    }

    return 0;
}