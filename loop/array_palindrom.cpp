// #include <iostream>
// using namespace std;

// bool isPalindrome(int arr[], int n) {
//     for (int i = 0; i < n / 2; i++) {
//         if (arr[i] != arr[n - i - 1])
//             return false;
//     }
//     return true;
// }

// int main() {
//     int arr[] = {1, 2, 3, 2, 1};
//     int n = sizeof(arr) / sizeof(arr[0]);

//     if (isPalindrome(arr, n))
//         cout << "The array is a palindrome." << endl;
//     else
//         cout << "The array is not a palindrome." << endl;

//     return 0;
// }



#include <iostream>
using namespace std;

void checkPalindrome(int arr[], int n) {
    int flag = 1; // Assume the array is a palindrome initially

    for (int i = 0; i < n / 2; i++) {
        if (arr[i] != arr[n - i - 1]) {
            flag = 0; // Mark as not a palindrome
            break; // Exit loop early if a mismatch is found
        }
    }

    if (flag == 1)
        cout << "The array is a palindrome." << endl;
    else
        cout << "The array is not a palindrome." << endl;
}

int main() {
    int arr[] = {1, 2, 3,3, 2, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    checkPalindrome(arr, n);

    return 0;
}