#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    void generate_subsets(vector<int>& nums, vector<int>& current, int i, vector<vector<int>>& result) {
        if (i == nums.size()) {
            result.push_back(current); // store the current subset
            return;
        }
        
        // include nums[i]
        current.push_back(nums[i]);
        generate_subsets(nums, current, i+1, result);
        current.pop_back();
        
        // exclude nums[i]
        while (nums[i]== nums[i+1]){
            i++;
        }
        generate_subsets(nums, current, i+1, result);
    }
    
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> current;
        generate_subsets(nums, current, 0, result);
        return result;
    }
};

int main() {
    vector<int> nums = {1, 2,2,2};
    Solution sol;
    
    vector<vector<int>> ans = sol.subsets(nums);

    // print the subsets
    for (auto subset : ans) {
        cout << "{ ";
        for (int val : subset) {
            cout << val << " ";
        }
        cout << "}" << endl;
    }
    return 0;
}

#