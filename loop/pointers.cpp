// #include<iostream>
// using namespace std;
// int main()
// {
//     string x;
//     cout<<" Enter  the x ";
//     cin>>x;
//     cout<<x<<endl;
//     cout<<&x<<endl;
//     // for store address of data initialization  use star int* p=&........
//  string* p=&x;
//  cout<<"  printed Address of input number...."<<p<<endl;
//  cout<<*p<<endl;
//  cout<<&p;
//}



// #include<iostream>
// using namespace std;
// int main()
// {
//     int arr[3][3] = {
//         {2,3,4}, {3,6,5},{ 5,5,3}
//     };
//     int *ptr = &arr[0][0];
//     for (int i=0; i<3; i++)
//     {
//         for(int j=0; j<3; j++)
//         {
//             cout<<*(ptr +i*3+j)<<" ";
//         }
//         cout<<endl;
        
//     }
//     return 0;
// }



// #include <iostream>

// using namespace std;

// int main() {
//     int rows = 3, cols = 4;

//     // Step 1: Dynamically allocate memory for a 2D array
//     int** matrix = new int*[rows];
//     for (int i = 0; i < rows; i++) {
//         matrix[i] = new int[cols];
//     }

//     // Step 2: Initialize the matrix
//     int value = 1;
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < cols; j++) {
//             matrix[i][j] = value++;
//         }
//     }

//     // Step 3: Display the matrix
//     cout << "Matrix:" << endl;
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < cols; j++) {
//             cout << matrix[i][j] << "\t";
//         }
//         cout << endl;
//     }

//     // Step 4: Free allocated memory
//     for (int i = 0; i < rows; i++) {
//         delete[] matrix[i];
//     }
//     delete[] matrix;

//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main()
// {
//     int x=1;
//     int row =3, colm=4;
//     int arr[row][colm];
//     {
//         for (int i=0 ; i<3 ; i++)
//         {
//             for(int j=0 ; j<4; j++)
//             {
//             cout<<x<<"  ";
//          x++;
//         }
//         cout<<endl;
//     }
//     }
//     return 0;
// }

#include<iostream>
#include<vector>
using namespace std;
int main(){
    // float x = 3;
    // cout<<sizeof(float)<<endl;
    // float* ptr = &x;
    // cout<<ptr<<endl;
    // ptr+=3;
    // cout<<ptr;
    int arr[] = {1,2,3,4,5};
      int   n = sizeof(arr)/ sizeof(arr[0]);
    for(int a : arr){
        cout<<a+2<<" ";
    }
    cout<<endl;
    for (int i=0; i<n; i++){
        cout<<(*(arr+i))*(i+1)<<" ";
    }
}