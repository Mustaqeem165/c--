// #include <iostream>
// using namespace std;

// void bubbleSort(int arr[], int n, bool ascending) {
//     for (int i = 0; i < n - 1; i++) {
//         for (int j = 0; j < n - i - 1; j++) {
//             if ((ascending && arr[j] > arr[j + 1]) || (!ascending && arr[j] < arr[j + 1])) {
//                 swap(arr[j], arr[j + 1]);
//             }
//         }
//     }
// }

// void printArray(int arr[], int n) {
//     for (int i = 0; i < n; i++)
//         cout << arr[i] << " ";
//     cout << endl;
// }

// int main() {
//     int arr[] = {64, 34, 25, 12, 22, 11, 90};
//     int n = sizeof(arr) / sizeof(arr[0]);

//     bool ascending = true; // Change to false for descending order
//     bubbleSort(arr, n, ascending);

//     cout << "Sorted array: ";
//     printArray(arr, n);
//     return 0;
// }

// #include <iostream>
// using namespace std;

// void bubbleSort(int arr[], int n, bool ascending) {
//     for (int i = 0; i < n - 1; i++) {
//         for (int j = 0; j < n - i - 1; j++) {
//             if ((ascending && arr[j] > arr[j + 1]) || (!ascending && arr[j] < arr[j + 1])) {
//                 // Manual swapping without swap() function
//                 int temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }
// }

// void printArray(int arr[], int n) {
//     for (int i = 0; i < n; i++)
//         cout << arr[i] << " ";
//     cout << endl;
// }

// int main() {
//     int arr[] = {64, 34, 25, 12, 22, 11, 90};
//     int n = sizeof(arr) / sizeof(arr[0]);

//     bool ascending = true; // Change to false for descending order
//     bubbleSort(arr, n, ascending);

//     cout << "Sorted array: ";
//     printArray(arr, n);

//     return 0;
// }

// #include <iostream>
// #include <algorithm>
// using namespace std;

// void bubbleSort(int arr[], int n)
// {
//     for (int i = 0; i < n - 1; i++)
//     {
//         bool isswap = false;

//         for (int j = 0; j < n - i - 1; j++)
//             if (arr[j] > arr[j + 1])
//             {
//                 // int temp = arr[j];
//                 // arr[j] = arr[j + 1];
//                 // arr[j + 1] = temp;
//                 swap(arr[j], arr[j + 1]);

//                 isswap = true;
//             }
//         if (!isswap)
//         {
//             return;
//         }
//     }
// }
// void selectionsort(int arr[], int n)
// {
    // for (int i = 0; i < n - 1; i++)
    // {
    //     int si = i;

    //     for (int j = i; j < n; j++)
    //     {
    //         if (arr[j] < arr[si])
    //         {
    //             si = j;
    //         }
    //     }
    //     swap(arr[i], arr[si]);
    // }
// }
// void insertionsort(int arr[], int n)
// {
//     for (int i=1; i<n ; i++){
//         int current = arr[i] , prev = i-1;
//         //while (prev>=0 && arr[prev]> current)
//                 while (prev>=0 && arr[prev] < current) // for desending order
//         {
//             arr[prev+1] = arr[prev];
//             prev--;
//         }
//         arr[prev+1] = current;
//     }
//  }
// int main()
// {
//     int arr[] = {64, 34, 25, 12, 12, 22, 11, 90};
//     int n = sizeof(arr) / sizeof(arr[0]);

//     bubbleSort(arr, n);
//     int arr2[] = {64, 34, 25, 12, 12, 22, 11, 90};
//     selectionsort(arr2, n);
//     int arr3[] = {64, 34, 25, 12, 12, 22, 11, 90};
//     insertionsort(arr3, n);

//     cout << "array 1: ";
//     for (int i = 0; i < n; i++)
//         cout << arr[i] << " ";
//     cout << endl;
//     cout << "array 2: ";
//     for (int i = 0; i < n; i++)
//         cout << arr2[i] << " ";
//         cout<<endl;
//     cout << "array 3: ";
//     for (int i = 0; i < n; i++)
//         cout << arr3[i] << " ";

//     return 0;
// }

// #include<iostream>
// #include<vector>
// using namespace std;
// void sort (vector<int> &nums ){
//     int count0 =0, count1 =0, count2 =0;
//     for (int i=0; i<nums.size(); i++){
//         if (nums[i]==0) { count0++; }
//                 if (nums[i]==1) { count1++; }
//                         if (nums[i]==2) { count2++; }
//     }
//     int idx = 0;
//     for (int i =0; i<count0; i++){
//         nums[idx++] = 0;
//     }
//     for (int i =0; i<count1; i++){
//         nums[idx++] = 1;
//     }
//     for (int i =0; i<count2; i++){
//         nums[idx++] = 2;
//     }
// }
// // national flag alogorithm
// class Solution {
// public:
//     void sortColors(vector<int>& nums) {
//         int mid = 0, low =0;
//         int high = nums.size()-1;
//         while(mid<=high){
//             if (nums[mid]==0){
//                 swap(nums[mid], nums[low]);
//                 low++;
//                 mid++;
//             }
//            else if (nums[mid]==1){
//                 mid++;
//             }
//             else{
//                 swap(nums[mid], nums[high]);
//                 high--;
//             }
//         }
//     }
// };
// int main(){
//     vector<int> nums = {0,1,2,1,2,0,2,1,0};
//     sort(nums);
//     for (int num : nums){
//         cout<<num<<" ";
//     }
// }

// class Solution {
// private:
    // void insertionsort(vector<int> &nums1)
    // {
    //     int n = nums1.size();
    //     for(int i = 1; i < n; i++){
    //         int current = nums1[i];
    //         int prev = i - 1;

    //         while(prev >= 0 && nums1[prev] > current){
    //             nums1[prev + 1] = nums1[prev];
    //             prev--;
    //         }
    //         nums1[prev + 1] = current;
    //     }
    // }

// public:
//     void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {

//         for(int i = 0; i < n; i++){
//             nums1[m + i] = nums2[i];
//         }

//         insertionsort(nums1);
//     }
// };

// #include <iostream>
// #include <algorithm>
// using namespace std;

// void bubbleSort(int arr[], int n, int &passes, int &swap)
// {
//      passes=0, swap=0;
//     for (int i = 0; i < n - 1; i++)
//     {
//         bool isswap = false;

//         for (int j = 0; j < n - i - 1; j++)
//             if (arr[j] > arr[j + 1])
//             {
//                 int temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//                 // swap(arr[j], arr[j + 1]);

//                 isswap = true;
//                 swap ++;
//             }
//             passes++;
//         if (!isswap)
//         {
//             return;
//         }
//     }
// }
// int main()
// {
//     int arr[] = {34,30,36,31,29,33};
//     int n = sizeof(arr) / sizeof(arr[0]);
//     int passes, swap;
//     bubbleSort(arr, n, passes, swap);
//     for (int val: arr){
//         cout<<" "<<val ;
//     }
//     cout<<"\n Number of passes is: "<<passes;
//         cout<<"\n Number of swap is: "<<swap;

// }



#include <iostream>
#include<algorithm>
#include<vector>
using namespace std;

void bubblesort(int arr[], int n, int &passes, int &swaps)
{
    passes = 0;
    swaps = 0;

    for (int i = 0; i < n - 1; i++)
    {
        bool swapped = false;

        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
                swapped = true;
                swaps++;
            }
        }

        passes++;

        if (!swapped)
            break;
    }
}
    void insertionsort(vector<int> &nums1)
    {
        int n = nums1.size();
        for(int i = 1; i < n; i++){
            int current = nums1[i];
            int prev = i - 1;

            while(prev >= 0 && nums1[prev] > current){
                nums1[prev + 1] = nums1[prev];
                prev--;
            }
            nums1[prev + 1] = current;
        }
        for(int ele: nums1){
            cout<<" "<<ele;
        }
    }
    
int main()
{
    int marks[8];
        vector<int> nums1 = {  };
    cout << "enter marks of 8 students: ";
    for (int i = 0; i < 8; i++){
        cin >> marks[i];
        nums1.push_back(marks[i]);
    }
    int passes, swaps;
    bubblesort(marks, 8, passes, swaps);

    cout << "\nsorted marks: ";
    for (int m : marks)
        cout << m << " ";

    cout << "\nlowest Marks: " << marks[0];
    cout << "\nhighest Marks: " << marks[7];
    cout << "\ntotal Passes: " << passes;
    cout << "\ntotal Swaps: " << swaps << endl;

        insertionsort(nums1);

    return 0;
}