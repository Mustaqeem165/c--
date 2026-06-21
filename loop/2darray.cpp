// #include <iostream>
// using namespace std;
// int main()
// {
//     int x, y;
//     cout << " Enter row ";
//     cin >> x;
//     cout << " Enter colm ";
//     cin >> y;
//     if (x > 10 || x < 0 || y > 10 || y < 0)
//     {
//         cout << " invalid data \n ";
//         return 1;
//     }
//     else
//     {
//         char matrix[x][y]; // time complexity is O(n^2)
//         cout << " enter matrix values ";
//         for (int i = 0; i < x; i++)
//         {
//             for (int j = 0; j < y; j++)
//             {
//                 cin >> matrix[i][j];
//             }
//         }
//         //cout << " matrix is \n ";
//         for (int i = 0; i < x; i++)
//         {
//             for (int j = 0; j < y; j++)
//             {
//                 cout << matrix[i][j] << " ";
//             }
//             cout << endl;
//         }
//         char transposed[y][x];
//         for (int i = 0; i < x; ++i)
//             for (int j = 0; j < y; ++j)
//                 transposed[j][i] = matrix[i][j];

//         // Print the transposed matrix
//         cout << "Transposed Matrix:\n";
//         for (int i = 0; i < y; ++i)
//         {
//             for (int j = 0; j < x; ++j)
//                 cout << transposed[i][j] << " ";
//             cout << endl;
//         }
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;

// const int ROWS = 3;
// const int COLS = 3;

// void transposeMatrix(int matrix[ROWS][COLS], int transposed[COLS][ROWS]) {
//     for (int i = 0; i < ROWS; ++i) {
//         for (int j = 0; j < COLS; ++j) {
//             transposed[j][i] = matrix[i][j]; // Swap row and column indices
//         }
//     }
// }

// void printMatrix(int matrix[ROWS][COLS]) {
//     for (const auto& row : matrix) {//Range-based for each loop
//         for (const auto& elem : row) {
//             cout << elem << " ";
//         }
//         cout << endl;
//     }
// }

// int main() {
//     int matrix[ROWS][COLS] = {
//         {1, 2, 3},
//         {4, 5, 6},
//         {7, 8, 9}
//     };

//     int transposed[COLS][ROWS];

//     transposeMatrix(matrix, transposed);

//     cout << "Original Matrix:\n";
//     printMatrix(matrix);

//     cout << "\nTransposed Matrix:\n";
//     for (const auto& row : transposed) { // Using range-based for each loop
//         for (const auto& elem : row) {
//             cout << elem << " ";
//         }
//         cout << endl;
//     }

//     return 0;
// }

// #include <iostream>

// using namespace std;

// int main() {
//     int matrix[3][3] = {
//         {1, 2, 3},
//         {4, 5, 6},
//         {7, 8, 9}
//     };

//     int transposed[3][3];

//     // Transpose the matrix
//     for (int i = 0; i < 3; ++i)
//         for (int j = 0; j < 3; ++j)
//             transposed[j][i] = matrix[i][j];

//     // Print the transposed matrix
//     cout << "Transposed Matrix:\n";
//     for (int i = 0; i < 3; ++i) {
//         for (int j = 0; j < 3; ++j)
//             cout << transposed[i][j] << " ";
//         cout << endl;
//     }

//     return 0;
// }

// #include <iostream>

// using namespace std;

// int main() {
//     int matrix[3][3] = {
//         {1, 2, 3},
//         {4, 5, 6},
//         {7, 8, 9}
//     };

//     int transposed[3][3];

//     // Manually swapping rows and columns
//     transposed[0][0] = matrix[0][0];
//     transposed[1][0] = matrix[0][1];
//     transposed[2][0] = matrix[0][2];

//     transposed[0][1] = matrix[1][0];
//     transposed[1][1] = matrix[1][1];
//     transposed[2][1] = matrix[1][2];

//     transposed[0][2] = matrix[2][0];
//     transposed[1][2] = matrix[2][1];
//     transposed[2][2] = matrix[2][2];

//     // Printing the transposed matrix manually
//     cout << "Transposed Matrix:\n";
//     cout << transposed[0][0] << " " << transposed[0][1] << " " << transposed[0][2] << endl;
//     cout << transposed[1][0] << " " << transposed[1][1] << " " << transposed[1][2] << endl;
//     cout << transposed[2][0] << " " << transposed[2][1] << " " << transposed[2][2] << endl;
//     return 0;
// }

// linear searrch

// #include <iostream>
// using namespace std;

// pair<int, int> search(int matrix[3][3], int key) {
//     for (int i = 0; i < 3; i++) {
//         for (int j = 0; j < 3; j++) {
//             if (matrix[i][j] == key) {
//                 return {i, j};  // return a pair
//             }
//         }
//     }
//     return {-1, -1};  // not found
// }

// int main() {
//     int matrix[3][3] = {{1,2,3},{4,5,6},{7,8,9}};

//     pair<int,int> pos = search(matrix, 4);

//     if (pos.first != -1) {
//         cout << "Found at position: (" << pos.first << ", " << pos.second << ")" << endl;
//     } else {
//         cout << "Not found" << endl;
//     }

//     return 0;
// }

// max sum of rows and comls
// #include <iostream>
// #include <algorithm>
// #include <cmath>
// #include <climits>
// using namespace std;

// pair<int, int> sum(int matrix[3][3])
// {
//     int sumrow = 0, sumcolm = 0;
//     int max_sum_row = INT_MIN, max_sum_colm = INT_MIN;
//     for (int i = 0; i < 3; i++)
//     {
//         for (int j = 0; j < 3; j++)
//         {
//             sumrow += (matrix[i][j]);
//             sumcolm += (matrix[j][i]);
//         }
//         max_sum_row = max(max_sum_row, sumrow);
//                 sumrow = 0;

//         max_sum_colm = max(max_sum_colm, sumcolm);

//         sumcolm = 0;
//     }
//     return {max_sum_row, max_sum_colm};
// }

// int main()
// {
//     int matrix[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};

//     pair<int, int> sum_of = sum(matrix);
//     cout << "sum of max row " << sum_of.first << endl;
//     cout << "sum of max colm " << sum_of.second << endl;
//     return 0;
// }

// // sum of daignol
// #include <iostream>
// #include <algorithm>
// #include <cmath>
// #include <climits>
// using namespace std;

// int sum(int matrix[][4], int n) {
//     int sumdignol = 0;

//     for (int i = 0; i < n; i++) {
//         sumdignol+=matrix[i][i];
//         if (i !=n-i-1){
//             sumdignol += matrix[i][n-i-1];
//         }
//     }
//     return sumdignol;
// }

// int main() {
//     int n = 4;
//     int matrix[4][4] = {
//         {1, 2, 3, 5},
//         {4, 5, 6, 5},
//         {7, 8, 9, 5},
//         {3, 4, 5, 6}
//     };

//     cout << "Sum of diagonals: " << sum(matrix, n) << endl;
//     return 0;
// }

// 2d vector array find target if matrix is left to right increasing and
// up to down increasing

#include <iostream>
#include <algorithm>
#include <cmath>
#include <vector>
#include <climits>
using namespace std;
class Solution
{
public:
    bool searchInRow(vector<vector<int>> &matrix, int target, int midrow)
    {
        int m = matrix[0].size(); // number of columns
        int stcol = 0, endcol = m - 1;
        while (stcol <= endcol)
        {
            int mid = stcol + (endcol - stcol) / 2;
            if (target == matrix[midrow][mid])
            {
                return true;
            }
            else if (target > matrix[midrow][mid])
            {
                stcol = mid + 1;
            }
            else
            {
                endcol = mid - 1;
            }
        }
        return false;
    }
    bool searchMatrix(vector<vector<int>> &matrix, int target)
    {
        int n = matrix.size();    // rows
        int m = matrix[0].size(); // columns
        int strow = 0, endrow = n - 1;
        while (strow <= endrow)
        {
            int midrow = strow + (endrow - strow) / 2;
            if (target >= matrix[midrow][0] && target <= matrix[midrow][m - 1])
            {
                return searchInRow(matrix, target, midrow);
            }
            else if (target > matrix[midrow][m - 1])
            {
                strow = midrow + 1;
            }
            else
            {
                endrow = midrow - 1;
            }
        }
        return false;
    }
};
int main()
{
    Solution s;
    int n = 4;
    vector<vector<int>> matrix = {
        {1, 2, 3, 5},
        {6, 7, 8, 9},
        {10, 11, 12, 13},
        {14, 15, 16, 17}};
    int target = 16;
    int x = s.searchMatrix(matrix, target);
    if (x == 1)
    {
        cout << "target is present in 2d array: " << endl;
    }
    else
    {
        cout << "target is not  present in 2d array: " << endl;
    }
    return 0;
}

// matrix print in spiral mannner like 1st row last column lasr row 1st colm and 2nd row.....
// #include <vector>
// #include <iostream>
// using namespace std;
// class Solution
// {
// public:
//     vector<int> spiralOrder(vector<vector<int>> &matrix)
//     {
//         vector<int> ans;
//         int m = matrix.size(), n = matrix[0].size();
//         int srow = 0, endrow = m - 1, scolm = 0, endcolm = n - 1;

//         while (srow <= endrow && scolm <= endcolm)
//         {
//             // top row
//             for (int j = scolm; j <= endcolm; j++)
//             {
//                 ans.push_back(matrix[srow][j]);
//             }

//             // right column
//             for (int i = srow + 1; i <= endrow; i++)
//             {
//                 ans.push_back(matrix[i][endcolm]);
//             }

//             // bottom row (only if more than one row remains)
//             if (srow < endrow)
//             {
//                 for (int j = endcolm - 1; j >= scolm; j--)
//                 {
//                     ans.push_back(matrix[endrow][j]);
//                 }
//             }

//             // left column (only if more than one column remains)
//             if (scolm < endcolm)
//             {
//                 for (int i = endrow - 1; i > srow; i--)
//                 {
//                     ans.push_back(matrix[i][scolm]);
//                 }
//             }

//             srow++;
//             endrow--;
//             scolm++;
//             endcolm--;
//         }
//         return ans;
//     }
// };
// int main()
// {
//     Solution s;
//     vector<vector<int>> matrix = {
//         {1, 2, 3, 5    },
//         {6, 7, 8, 9    },
//         {10, 11, 12, 13},
//         {14, 15, 16, 21},
//         {17, 18, 19, 20}};
//     vector<int> ans = s.spiralOrder(matrix);
//     cout<<"Spiral matrix value: ";
//     for (int val : ans)
//     {
//         cout << val << " ";
//     }
//     return 0;
// }