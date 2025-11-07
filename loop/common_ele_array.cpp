// #include <iostream>
// #include <unordered_set>
// using namespace std;


// void findCommonElements(int arr1[], int n1, int arr2[], int n2) {
//     unordered_set<int> elements(arr1, arr1 + n1);
//     cout << "Common elements: ";
//     for (int i = 0; i < n2; i++) {
//         if (elements.find(arr2[i]) != elements.end()) {
//             cout << arr2[i] << " ";
//             elements.erase(arr2[i]); // To avoid duplicates in the output
//         }
//     }
//     cout << endl;
//}

// int main() {
//     int arr1[] = {1, 2, 3, 4, 5};
//     int arr2[] = {3, 4, 5, 6, 7};
    
//     int n1 = sizeof(arr1) / sizeof(arr1[0]);
//     int n2 = sizeof(arr2) / sizeof(arr2[0]);

//     findCommonElements(arr1, n1, arr2, n2);
    
//     return 0;
// }









#include <iostream>
using namespace std;

void findCommonElements(int ary1[], int n1, int ary2[], int n2) {
    cout << "Common elements: ";
    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < n2; j++) {
            if (ary1[i] == ary2[j]) {
                cout << ary1[i] << " ";
                break; // Prevents duplicate printing for repeated values in the first array
            }
        }
    }
    cout << endl;
}

int main() {
    int arr1[] = {1, 2, 3, 4, 5};
    int arr2[] = {3, 4, 5, 6, 7};
    
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    int n2 = sizeof(arr2) / sizeof(arr2[0]);

    findCommonElements(arr1, n1, arr2, n2);
    
    return 0;
}

