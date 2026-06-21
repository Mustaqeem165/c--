#include <iostream>
#include <vector>
using namespace std;

bool issafe(vector<string> &board, int row, int col, int n) {

    // vertical
    for (int i = 0; i < row; i++) {
        if (board[i][col] == 'Q') return false;
    }

    // left diagonal
    for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--) {
        if (board[i][j] == 'Q') return false;
    }

    // right diagonal
    for (int i = row - 1, j = col + 1; i >= 0 && j < n; i--, j++) {
        if (board[i][j] == 'Q') return false;
    }

    return true;
}

void nqueen(vector<string> &board, int row, int n, vector<vector<string>> &ans) {
    if (row == n) {
        ans.push_back(board);
        return;
    }

    for (int col = 0; col < n; col++) {
        if (issafe(board, row, col, n)) {
            board[row][col] = 'Q';
            nqueen(board, row + 1, n, ans);
            board[row][col] = '.';
        }
    }
}

vector<vector<string>> queen(int n) {
    vector<vector<string>> ans;

    // ✅ initialize board
    vector<string> board(n, string(n, '.'));

    nqueen(board, 0, n, ans);
    return ans;
}

int main() {
    vector<vector<string>> ans = queen(4);

    for (auto &sol : ans) {
        cout << "Solution:\n";
        for (auto &row : sol) {
            cout << row << endl;
        }
        cout << endl;
    }
}