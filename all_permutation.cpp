#include <iostream>
#include <vector>
using namespace std;

// Backtracking function
void all_permutations(vector<int> &nums, vector<int> &current, vector<bool> &used, vector<vector<int>> &ans)
{

    // Base case: if permutation is complete
    if (current.size() == nums.size())
    {
        ans.push_back(current);
        return;
    }

    for (int i = 0; i < nums.size(); i++)
    {
        // Skip already used elements
        if (used[i])
            continue;

        // Choose
        used[i] = true;
        current.push_back(nums[i]);

        // Explore
        all_permutations(nums, current, used, ans);

        // Backtrack
        current.pop_back();
        used[i] = false;
    }
}

// Main permutation function
vector<vector<int>> permutation(vector<int> &nums)
{
    vector<vector<int>> ans;
    vector<int> current;
    vector<bool> used(nums.size(), false);

    all_permutations(nums, current, used, ans);
    return ans;
}

int main()
{
    vector<int> nums = {1, 2, 3};

    vector<vector<int>> ans = permutation(nums);

    // Print resultm
    for (auto &perm : ans)
    {
        cout << "{ ";
        for (int x : perm)
        {
            cout << x << " ";
        }
        cout << "}";
        cout << endl;
    }
}

class Solution
{
public:
    void getperm(vector<int> &nums, int idx, vector<vector<int>> &ans)
    {
        if (idx == nums.size())
        {
            ans.push_back({nums});
            return;
        }
        for (int i = idx; i < nums.size(); i++)
        {
            swap(nums[idx], nums[i]);
            getperm(nums, idx + 1, ans);
            swap(nums[idx], nums[i]);
        }
    }
    vector<vector<int>> permute(vector<int> &nums)
    {
        vector<vector<int>> ans;
        getperm(nums, 0, ans);
        return ans;
    }
};