#include<iostream>
using namespace std;
int main()
{
    int x,y; 
    cout<<" Enter row ";
    cin>>x;
    cout<<" Enter colm ";
    cin>>y;
    if (x>10 || x<0 || y>10 || y<0 )
    {
        cout<<" invalid data \n ";
        return 1;
    }
    else {
        int matrix[x][y];
    cout<<" INput  ";
    for ( int i=0; i<x; i++)
    {
        for (int j=0; j<y ; j++  ){
            cin>>matrix[i][j];
        }
    }
    cout<<" matrix is \n ";
        for ( int i=0; i<x; i++)
    {
        for (int j=0; j<y ; j++  ){
            cout<<matrix[i][j]<<" ";
        }cout<<endl;
    }
    int transposed[y][x];
    for (int i = 0; i < x; ++i)
    for (int j = 0; j < y; ++j)
        transposed[j][i] = matrix[i][j];

// Print the transposed matrix
cout << "Transposed Matrix:\n";
for (int i = 0; i < y; ++i) {
    for (int j = 0; j < x; ++j)
        cout << transposed[i][j] << " ";
    cout << endl;
}
    }
return 0;

}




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
//     for (const auto& row : matrix) { // Range-based for loop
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
//     for (const auto& row : transposed) { // Using range-based for loop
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