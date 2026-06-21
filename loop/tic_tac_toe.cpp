#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

const char USER = 'X';
const char COMP = 'O';
const char EMPTY = ' ';

char board[3][3];

// Initialize board
void initBoard() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            board[i][j] = EMPTY;
}

// Print board
void printBoard() {
    cout << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << board[i][j];
            if (j < 2) cout << " | ";
        }
        cout << endl;
        if (i < 2) cout << "---------" << endl;
    }
    cout << endl;
}

// Check win
bool isWin(char player) {
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == player && board[i][1] == player && board[i][2] == player)
            return true;
        if (board[0][i] == player && board[1][i] == player && board[2][i] == player)
            return true;
    }

    if (board[0][0] == player && board[1][1] == player && board[2][2] == player)
        return true;
    if (board[0][2] == player && board[1][1] == player && board[2][0] == player)
        return true;

    return false;
}

// Check draw
bool isDraw() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (board[i][j] == EMPTY)
                return false;
    return true;
}

// User move
void userMove() {
    int row, col;
    while (true) {
        cout << "Enter row (0-2) and column (0-2): ";
        cin >> row >> col;

        if (row >= 0 && row < 3 && col >= 0 && col < 3 && board[row][col] == EMPTY) {
            board[row][col] = USER;
            cout << " You selected: (" << row << ", " << col << ")\n";
            break;
        } else {
            cout << " Invalid move! Try again.\n";
        }
    }
}

// Computer move
void compMove() {
    int row, col;
    do {
        row = rand() % 3;
        col = rand() % 3;
    } while (board[row][col] != EMPTY);

    board[row][col] = COMP;
    cout << " Computer selected: (" << row << ", " << col << ")\n";
}

// Main
int main() {
    srand(time(0));
    initBoard();

    cout << "=== Tic Tac Toe ===\n";
    printBoard();

    while (true) {
        // User turn
        userMove();
        printBoard(); 

        if (isWin(USER)) {
            cout << " You win!\n";
            break;
        }
        if (isDraw()) {
            cout << " It's a draw!\n";
            break;
        }

        // Computer turn
        compMove();
        printBoard();

        if (isWin(COMP)) {
            cout << " Computer wins!\n";
            break;
        }
        if (isDraw()) {
            cout << " It's a draw!\n";
            break;
        }
    }

    return 0;
}