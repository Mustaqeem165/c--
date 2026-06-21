// #include<iostream>
// #include<vector>
// using namespace std;
// int subarraycount(vector<int> &arr, int k){
//     int n  =  arr.size();
//     int count = 0;
    
//     for (int i=0; i<n; i++){
//         int sum =0;
//         for (int j=i; j<n; j++){
//             sum+=arr[j];
//             if (sum==k) count++;
//         }
//     }
//     return count;
// }
// int main(){
//     vector<int> arr {1,2,3,4,4,3,2,3,4};
//     int k = 8;
//     cout<<"count is: "<<subarraycount(arr,k);
//     return 0;

// }

#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
class Solution {
public:
    int subarraycount(vector<int>& nums, int k) {
        int n = nums.size();
        int count = 0;
        vector<int> prefixsum(n, 0);
        prefixsum[0] = nums[0];
        for (int i = 1; i < n; i++) {
            prefixsum[i] = prefixsum[i-1] + nums[i];
        }
        unordered_map<int, int> m;
        for (int i = 0; i < n; i++) {
            if (prefixsum[i] == k) count++;
            int val = prefixsum[i] - k;
            if (m.find(val) != m.end()) count += m[val];
            m[prefixsum[i]]++;
        }
        return count;
    }
};

int main(){
    Solution s;
    vector<int> arr {1,2,3,4,4,3,2,3,4,1,2,1};
    int k = 8;
    cout<<"target subarray sum is: "<<s.subarraycount(arr,k);
    return 0;
}
