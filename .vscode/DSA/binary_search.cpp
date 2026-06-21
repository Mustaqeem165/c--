// when Array is sorted

// int binarysearch(vector<int>& nums, int target) {
//     int start = 0;
//     int end = nums.size() - 1;

//     while (start <= end) {
//         int mid = start + (end - start) / 2;

//         if (target > nums[mid]) {
//             start = mid + 1;
//         } else if (target < nums[mid]) {
//             end = mid - 1;
//         } else {
//             return mid;
//         }
//     }
//     return -1;
// }

// int binarysearch(vector<int>& nums, int target, int start ,  int end) {
//     while (start <= end) {
//         int mid = start + (end - start) / 2;

//         if (target > nums[mid]) {
//            return  binarysearch(nums, target , mid+1, end);
//         } else if (target < nums[mid]) {
//            return  binarysearch(nums, target , start, mid-1);
//         } else {
//             return mid;
//         }
//     }
//     return -1;
// }

// when array is rotted sorted

//  int search(vector<int>& nums, int target) {
//         int start = 0;
//         int end = nums.size() - 1;

//         while (start <= end) {
//             int mid = start + (end - start) / 2;

//             if (nums[mid] == target) return mid;

//             // Left half is sorted
//             if (nums[start] <= nums[mid]) {
//                 if (nums[start] <= target && target < nums[mid]) {
//                     end = mid - 1;
//                 } else {
//                     start = mid + 1;
//                 }
//             }
//             // Right half is sorted
//             else {
//                 if (nums[mid] < target && target <= nums[end]) {
//                     start = mid + 1;
//                 } else {
//                     end = mid - 1;
//                 }
//             }
//         }
//         return -1;
//     }

// find peak element of array
// #include <iostream>
// #include <vector>

// using namespace std;

// int peakelement(vector<int> &nums) {
//     int n = nums.size();

//     if (n == 1) return 0;
//     if (nums[0] > nums[1]) return 0;
//     if (nums[n-1] > nums[n-2]) return n-1;

//     int st = 1;
//     int end = n - 2;

//     while (st <= end) {
//         int mid = st + (end - st) / 2;

//         if (nums[mid] > nums[mid - 1] && nums[mid] > nums[mid + 1]) {
//             return mid;
//         }

//         if (nums[mid] > nums[mid - 1]) {
//             st = mid + 1;
//         } else {
//             end = mid - 1;
//         }
//     }
//     return -1;
// }

// int main() {
//     vector<int> nums = {1, 2, 3, 4, 5, 6, 4, 3, 2};
//     cout << "peak index is " << peakelement(nums) << endl;
//     return 0;
// }

// single element in sorted array

// #include<iostream>
// #include<vector>
// using namespace std;
// int singleelement(vector<int>& nums) {
//     int n = nums.size();
//     if (n == 1) return nums[0];
//     if (nums[0] != nums[1]) return nums[0];
//     if (nums[n - 1] != nums[n - 2]) return nums[n - 1];

//     int st = 0;
//     int end = n - 1;

//     while (st <= end) {
//         int mid = st + (end - st) / 2;

//         if (nums[mid] != nums[mid - 1] && nums[mid] != nums[mid + 1]) {
//             return nums[mid];
//         }

//         if ((mid % 2 == 0 && nums[mid] == nums[mid + 1]) || (mid % 2 != 0 && nums[mid] == nums[mid - 1]))
//         {
//             st = mid + 1;
//         } else {
//             end = mid - 1;
//         }
//     }
//     return -1;
// }
// int main(){
//     vector<int> nums = {1,2,2,3,3,4,4,5,5};
//     cout<<"Number is "<<singleelement(nums);
// }

// Book allocation problem division of pages in between member
// painter time allocation for boat painting min of largest

// #include <iostream>
// #include <vector>
// #include <numeric>
// #include <algorithm>

// using namespace std;

// class Solution
// {
// public:
//     int splitarray(vector<int> &nums, int k)
//     {
//         long long low = 0, high = 0;
//         for (int num : nums)
//         {
//             if (num > low)
//                 low = num;
//             high += num;
//         }

//         long long result = high;
//         while (low <= high)
//         {
//             long long mid = low + (high - low) / 2;
//             if (cansplit(nums, k, mid))
//             {
//                 result = mid;
//                 high = mid - 1;
//             }
//             else
//             {
//                 low = mid + 1;
//             }
//         }
//         return (int)result;
//     }

// private:
//     bool cansplit(const vector<int> &nums, int k, long long limit)
//     {
//         long long currentSum = 0;
//         int student = 1;
//         for (int num : nums)
//         {
//             if (currentSum + num > limit)
//             {
//                 student++;
//                 currentSum = num;
//                 if (student > k)
//                     return false;
//             }
//             else
//             {
//                 currentSum += num;
//             }
//         }
//         return true;
//     }
// };
// int main()
// {
//     Solution* s1 = new Solution;
//     vector<int> nums1 = {40,30, 10, 20};
//     cout << s1->splitarray(nums1, 2);
//     delete s1;
//     cout<<endl;
//      Solution* s2 = new Solution;
//     vector<int> nums2= {70,20, 10, 50};
//     cout << s2->splitarray(nums2, 2);
// }

#include <iostream>
#include <vector>
using namespace std;

class solution
{
public:
    int findfirst(vector<int> &nums, int target)
    {
        int left = 0, right = nums.size() - 1, ans = -1;
        while (left <= right)
        {
            int mid = left + (right - left) / 2;
            if (nums[mid] == target)
            {
                ans = mid;
                right = mid - 1;
            }
            else if (nums[mid] < target)
            {
                left = mid + 1;
            }
            else
            {
                right = mid - 1;
            }
        }
        return ans;
    }

    int findlast(vector<int> &nums, int target)
    {
        int left = 0, right = nums.size() - 1, ans = -1;
        while (left <= right)
        {
            int mid = left + (right - left) / 2;
            if (nums[mid] == target)
            {
                ans = mid;
                left = mid + 1;
            }
            else if (nums[mid] < target)
            {
                left = mid + 1;
            }
            else
            {
                right = mid - 1;
            }
        }
        return ans;
    }

    vector<int> searchrange(vector<int> &nums, int target)
    {
        int first = findfirst(nums, target);
        int last = findlast(nums, target);
        return {first, last};
    }
};

int main()
{
    solution s;
    vector<int> nums1 = {5, 7, 7, 8, 8, 10};
    vector<int> res1 = s.searchrange(nums1, 8);
    cout << "[" << res1[0] << "," << res1[1] << "]" << endl;

    vector<int> nums2 = {5, 7, 7, 8, 8, 10};
    vector<int> res2 = s.searchrange(nums2, 6);
    cout << "[" << res2[0] << "," << res2[1] << "]" << endl;

    vector<int> nums3 = {};
    vector<int> res3 = s.searchrange(nums3, 0);
    cout << "[" << res3[0] << "," << res3[1] << "]" << endl;

    return 0;
}