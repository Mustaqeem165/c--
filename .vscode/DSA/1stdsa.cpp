// #include<iostream>
// #include<vector>
// using namespace std;

// int diff_num(vector<int > &arr)
// {
//     int num =0;
//     for (int i : arr){
//         num ^= i;
//     }
//     return num;
// }
// int main(){
//     int n;
//     cout<<" Enter thr size of array "<<endl;
//     cin>>n;
//     vector<int> arr(n);
//     for (int i = 0; i < n; i++){
//         cin>>arr[i];
//     }
//     cout<<diff_num(arr)<<endl;
// }

// kadaens algorithm
// #include<iostream>
// #include<climits>
// #include<vector>
// using namespace std;

// int max_subarray_sum(vector<int> &arr)
// {
//     int max_sum = INT_MIN;
//     int current_sum = 0;
//     for (int i = 0; i < arr.size(); i++){
//         current_sum = max(arr[i], current_sum + arr[i]);
//         max_sum = max(max_sum, current_sum);
//     }
//     if (current_sum < 0){
//         current_sum = 0;
//     }
//     return max_sum;
// }
// int main(){
//     int n;
//     cout<<" Enter thr size of array "<<endl;
//     cin>>n;
//     vector<int> arr(n);
//     for (int i = 0; i < n; i++){
//         cin>>arr[i];
//     }
//     cout<<max_subarray_sum(arr)<<endl;
// }

// pair sum if array is unsorted

// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;

// vector<int> twoSum(vector<int>& numbers, int target) {
//     int left = 0;
//     int right = numbers.size() - 1;

//     while(left < right){
//         int sum = numbers[left] + numbers[right];

//         if(sum == target){
//             return {left, right};
//         }
//         else if(sum != target){
//             left++;
//         }
//         else{
//             right--;
//         }
//     }

//     return {-1, -1};
// }
// vector<int> twoSum(vector<int>& nums, int target) {

//     vector<pair<int,int>> arr;

//     for(int i = 0; i < nums.size(); i++){
//         arr.push_back({nums[i], i});
//     }

//     sort(arr.begin(), arr.end());

//     int left = 0;
//     int right = arr.size() - 1;

//     while(left < right){

//         int sum = arr[left].first + arr[right].first;

//         if(sum == target){
//             return {arr[left].second, arr[right].second};
//         }
//         else if(sum < target){
//             left++;
//         }
//         else{
//             right--;
//         }
//     }

//     return {-1, -1};
// }
// int main(){
//     int n, target;
//     cout << "Enter the size of the array: ";
//     cin >> n;
//     vector<int> numbers(n);
//     cout << "Enter the elements of the array: ";
//     for (int i = 0; i < n; i++) {
//         cin >> numbers[i];
//     }
//     cout << "Enter the target sum: ";
//     cin >> target;

//     vector<int> result = twoSum(numbers, target);
//     if (result[0] != -1) {
//         cout << "Indices of the two numbers that add up to " << target << ": "
//              << result[0] << " and " << result[1] << endl;
//     } else {
//         cout << "No two numbers add up to " << target << endl;
//     }

//     return 0;
// }

// Majority element by voting algorithm

// #include <iostream>
// #include <vector>
// using namespace std;
// int majorityElement(vector<int> &nums)
// {
//     int count = 0;
//     int candidate = 0;

//     for (int num : nums)
//     {
//         if (count == 0)
//         {
//             candidate = num;
//         }
//         /* count += (num == candidate) ? 1 : -1;
//                 statment is called ternary operator.
//                 it is a shorthand for if-else statement.
//                 it is used to assign a value to a variable based on a condition. */
//         if (num == candidate)
//         {
//             count++;
//         }
//         else
//         {
//             count--;
//         }
//     }

//     return candidate;
// }
// int main()
// {
//     int n;
//     cout << "Enter the size of the array: ";
//     cin >> n;
//     vector<int> nums(n);
//     cout << "Enter the elements of the array: ";
//     for (int i = 0; i < n; i++)
//     {
//         cin >> nums[i];
//     }

//     int result = majorityElement(nums);
//     cout << "The majority element is: " << result << endl;

//     return 0;
// }


// stock buy and sell and find max profit 

// #include<iostream>
// #include<vector>
// using namespace std;
// int max_profit (vector <int> &arr ){
//     int buy = arr[0];
//     int sale = arr[1] ;
//     int max_pro =0;
//     for (int i=1; i<arr.size(); i++){
//         if (arr[i] > buy){
//             max_pro = max(max_pro, arr[i] - buy);

//         }
//         buy = min(buy, arr[i]);
//     }
//     return max_pro;

// }
// int main(){
//     // vector<int> arr = {1,9,2,3,8,5,6};
//     vector<int>arr ;
//     int n; 
//     cout<<"Enter the size of array";
//     cin>>n;
//     cout<<" Enter the values of array";
//     for (int i =0 ; i<n; i++)
//     {
//         int x; cin>>x;
//         arr.push_back(x);
//     }
//     cout<<"max profit is "<<max_profit(arr);
// }


// Container with most water 

// #include<iostream>
// #include<vector>
// using namespace std;
// int maxarea(vector<int> &height){
//     int maxwater = 0;
//         for (int i=0; i<height.size(); i++){
//             for (int j=i+1; j<height.size() ; j++){
//                 int width = j-i;
//                 int high = min(height[i], height[j]);
//                 int area = high * width;
//                 maxwater = max(maxwater, area);
//             }
//         }
//         return maxwater;
// }

//     int maxArea(vector<int>& height) {
//         int maxwater = 0;
//         int leftp = 0;
//         int rightp = height.size()-1;
//         while (leftp<rightp){

        
//                 int width = rightp-leftp;
//                 int high = min(height[leftp], height[rightp]);
//                 int area = high * width;
//                 maxwater = max(maxwater, area);
//                 height[leftp]<height[rightp] ? leftp++ : rightp--;
//             }
        
//         return maxwater;
//     }

// int main(){
//     vector<int> height = {2,9,3,5,4,5,6,7,5};
//     cout<<"Max Water "<<maxArea(height);
// }

#include <iostream>
#include <vector>
using namespace std;

int binarysearch(vector<int>& nums, int target) {
    int start = 0;
    int end = nums.size() - 1;

    while (start <= end) {
        int mid = start + (end - start) / 2;

        if (target > nums[mid]) {
            start = mid + 1;
        } else if (target < nums[mid]) {
            end = mid - 1;
        } else {
            return mid; 
        }
    }
    return -1; 
}



