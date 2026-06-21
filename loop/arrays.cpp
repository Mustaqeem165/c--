// #include<iostream>
// #include<vector>
// using namespace std;
// int main()
// {
//     int x;
//     cout<<" enter the limit of array "; cin>>x;
//      vector <int> array(x);
//     for (int &ele:array)
//     {
//         cin>>ele;
//     }
//     cout<<"\n  values is ";
//     for(int ele:array)
//     {
//         cout<<ele<<" ";
//     }
//     int  sum=0;
//     for (int ele:array)
//     {
//        sum+=ele;
//     }
//     cout<<"\n sum is "<<sum;

//     int max = array[0];
//     for (int ele:array )
//     {
//         if (max<ele)
//         {
//             max=ele;
//         }
//     }
//     cout<<" \n max is "<<max;
//     int y;
//     cout<<" \n Enter the number to check it repeat or not if repeat how many time "<<endl;
//     cin>>y;
//     int occurence=0;
//     for(int ele:array)
//     {
//         if (ele==y)
//         {
//             occurence++;
//         }
//     }
//      cout<<y<<"  number present: "<<occurence <<" times in array ";
//     // cout<<" \n size of array: "<<sizeof(array)/sizeof(array[0]);
//     // for vector
//     cout<<" \n size of array: "<<array.size();
// }

// #include <iostream>
// #include <climits>
// using namespace std;

// int main() {
//     int arr[] = {10, 20,20, 5, 8, 15,15}; // Example array
//     int size = sizeof(arr) / sizeof(arr[0]);

//     int largest = INT_MIN, secondLargest = INT_MIN;

//     for (int i = 0; i < size; i++) {
//         if (arr[i] > largest) {
//             secondLargest = largest;
//             largest = arr[i];
//         } else if (arr[i] > secondLargest && arr[i] != largest) {
//             secondLargest = arr[i];
//         }
//     }

//     if (secondLargest == INT_MIN) {
//         cout << "No second largest element found." << endl;
//     } else {
//         cout << "The second largest element is: " << secondLargest << endl;
//     }

//     return 0;
// }

// find second largest element

// #include <iostream>
// using namespace std;

// int main() {
//     int x;
//     cout << "Enter the number of elements: ";
//     cin >> x;

//     int array[x];
//     cout << "Enter the elements:" << endl;
//     for (int i = 0; i < x; i++) {
//         cin >> array[i];
//     }

//     int max = 0;
//     for (int j = 0; j < x; j++) {
//         if (array[j] > max) {
//             max = array[j]; // Find the largest element
//         }
//     }

//     // Remove all occurrences of the largest element
//     for (int k = 0; k < x; k++) {
//         if (array[k] == max) {
//             array[k] = -1; // Replace largest with -1
//         }
//     }

//     // Find the second largest element
//     max = 0; // Reset max
//     for (int p = 0; p < x; p++) {
//         if (array[p] > max) {
//             max = array[p];
//         }
//     }

//     cout << "Second max is: " << max << endl;

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     char str[6] = "Hello";  // Includes null terminator '\0'

//     cout << "String: " << str << endl;

//     // Access each character
//     for (int i = 0; str[i] != '\0'; i++) {
//         cout << "Character " << i << ": " << str[i] << endl;
//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main()
// {
//     char names[4][10] = {"Ali", "Taimoor", "Zain", "Mustaqeem"};

//     for (int i = 0; i < 4; i++)
//     {
//         cout << "Name " << i + 1 << ": " << names[i] << endl;
//     }

//     return 0;
// }



#include <vector>
#include <string>
#include <iostream>
using namespace std;

int main() {
    vector<string> names = {"Ali", "Taimoor", "Zain", "Mustaqeem"};
   for (size_t i = 0; i < names.size(); ++i)
   {
    cout<<" "<<names[i];
   }
   for (string name : names) {
        cout  << name << '\n';
    }
    return 0;
}