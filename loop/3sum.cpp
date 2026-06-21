#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<vector<int>> threeSum(vector<int> &nums)
{
    sort(nums.begin(), nums.end());
    vector<vector<int>> res;

    for (int i = 0; i < nums.size(); i++)
    {
        // Skip duplicate values for i
        if (i > 0 && nums[i] == nums[i - 1])
            continue;

        int left = i + 1;
        int right = nums.size() - 1;

        while (left < right)
        {
            int total = nums[i] + nums[left] + nums[right];

            if (total < 0)
            {
                left++;
            }
            else if (total > 0)
            {
                right--;
            }
            else
            {
                res.push_back({nums[i], nums[left], nums[right]});

                // Skip duplicates for left
                while (left < right && nums[left] == nums[left + 1])
                    left++;
                // Skip duplicates for right
                while (left < right && nums[right] == nums[right - 1])
                    right--;

                left++;
                right--;
            }
        }
    }
    return res;
}
int main()
{
    vector<int> nums = {-1, 0, 1, 2, -1,-4,1,5,-3,-2};
    vector<vector<int>> result = threeSum(nums);
    cout << "Triplets:\n";
    for (auto &triplet : result)
    {
        cout << "[";
        for (int j = 0; j < triplet.size(); j++)
        {
            cout << triplet[j] << (j < triplet.size() - 1 ? "," : "");
        }
        cout << "]\n";
    }
    return 0;
}

