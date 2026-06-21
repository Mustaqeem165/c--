#include <iostream>
#include <vector>
using namespace std;

bool issafe(vector<vector<char>> &board, int row, int col, char digit)
{
    for (int j = 0; j < 9; j++)
        if (board[row][j] == digit) return false;

    for (int i = 0; i < 9; i++)
        if (board[i][col] == digit) return false;

    int sr = (row / 3) * 3;
    int sc = (col / 3) * 3;

    for (int i = sr; i < sr + 3; i++)
        for (int j = sc; j < sc + 3; j++)
            if (board[i][j] == digit) return false;

    return true;
}

bool helper(vector<vector<char>> &board, int row, int col)
{
    if (row == 9) return true;

    int nextrow = row;
    int nextcol = col + 1;

    if (nextcol == 9)
    {
        nextrow = row + 1;
        nextcol = 0;
    }

    if (board[row][col] != '.')
        return helper(board, nextrow, nextcol);

    for (char c = '1'; c <= '9'; c++)
    {
        if (issafe(board, row, col, c))
        {
            board[row][col] = c;
            if (helper(board, nextrow, nextcol)) return true;
            board[row][col] = '.';
        }
    }
    return false;
}

void printBoard(vector<vector<char>> &board)
{
    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 9; j++)
            cout << board[i][j] << " ";
        cout << endl;
    }
}

int main()
{
    vector<vector<char>> board = {
        {'5','3','.','.','7','.','.','.','.'},
        {'6','.','.','1','9','5','.','.','.'},
        {'.','9','8','.','.','.','.','6','.'},
        {'8','.','.','.','6','.','.','.','3'},
        {'4','.','.','8','.','3','.','.','1'},
        {'7','.','.','.','2','.','.','.','6'},
        {'.','6','.','.','.','.','2','8','.'},
        {'.','.','.','4','1','9','.','.','5'},
        {'.','.','.','.','8','.','.','7','9'}
    };

    if (helper(board, 0, 0))
    {
        cout << "Solved Sudoku:\n";
        printBoard(board);
    }
    else
    {
        cout << "No solution exists\n";
    }
    
    return 0;
}



class Solution {
public:
    bool isValid(vector<vector<char>>& board, int row, int col, char c) {
        for (int i = 0; i < 9; i++) {
            // Check row
            if (board[row][i] == c) return false;

            // Check column
            if (board[i][col] == c) return false;

            // Check 3x3 box
            int r = 3 * (row / 3) + i / 3;
            int c_idx = 3 * (col / 3) + i % 3;
            if (board[r][c_idx] == c) return false;
        }
        return true;
    }

    bool solve(vector<vector<char>>& board) {
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {

                if (board[i][j] == '.') {
                    for (char c = '1'; c <= '9'; c++) {

                        if (isValid(board, i, j, c)) {
                            board[i][j] = c;

                            if (solve(board))
                                return true;

                            board[i][j] = '.'; // backtrack
                        }
                    }
                    return false; // no valid number
                }
            }
        }
        return true; // solved
    }

    void solveSudoku(vector<vector<char>>& board) {
        solve(board);
    }
};