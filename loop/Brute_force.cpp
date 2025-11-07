// #include <iostream>
// #include <string>

// using namespace std;

// bool checkPassword(const string& guess) {
//     string password = "xyz"; // target password
//     return guess == password;
// }

// int main() {
//     string guess;
//     for (char i = 'a'; i <= 'z'; ++i) {
//         for (char j = 'a'; j <= 'z'; ++j) {
//             for (char k = 'a'; k <= 'z'; ++k) {
//                 guess = {i, j, k};
//                 if (checkPassword(guess)) {
//                     cout << "Password found: " << guess << endl;
//                     return 0;
//                 }
//             }
//         }
//     }
//     cout << "Password not found." << endl;
//     return 0;
// }


#include <iostream>
#include <vector> 
using namespace std;

vector<int> twoSum(vector<int> nums, int target) {
    for (int i = 0; i < nums.size(); i++) {
        for (int j = i + 1; j < nums.size(); j++) {
            if (nums[i] + nums[j] == target) {
                return {i, j};
            }
        }
    }
    return {};
}

int main() {
    vector<int> vec = { -2, 1, -3, 4, -1, 2, 1, -5, 4 };
    int target = 6;

    vector<int> result = twoSum(vec, target);
    if (!result.empty()) {
        cout << "Pair found at indices: " << result[0] << " and " << result[1] << endl;
    } else {
        cout << "No pair found." << endl;
    }

    return 0;
}



//Majority Element using Brute Force

// #include <iostream> 
// #include <vector>
// using namespace std;
// int majorityElement(vector<int>& nums) {
//     int n = nums.size();
//     for (int i = 0; i < n; i++) {
//         int count = 0;
//         for (int j = 0; j < n; j++) {
//             if (nums[j] == nums[i]) {
//                 count++;
//             }
//         }
//         if (count > n / 2) {
//             return nums[i];
//         }
//     }
//     return -1; 
// }   
// int main()
//     {
//     vector<int> vec = {2, 2, 2, 1, 3, 1, 1, 2, 2};
//     int result = majorityElement(vec);
//     cout << "Majority Element: " << result << endl;
//     return 0;
// }


// majority Element using sorting

// #include <iostream> 
// #include <vector>
// #include <algorithm>
// using namespace std;

// int majorityElement(vector<int>& nums) {
//     sort(nums.begin(), nums.end());
//     return nums[nums.size() / 2];
// }

// int main( int argc, char const *argv[])
//     {
//     vector<int> vec = {2, 2, 2, 1, 3, 1, 1, 2, 2};
//     int result = majorityElement(vec);
//     cout << "Majority Element: " << result << endl;
//     return 0;
// }



// #include <iostream>
// using namespace std;

// int main(int argc, char const *argv[]) {
//     cout << "Number of arguments: " << argc << endl;
//     for (int i = 0; i < argc; ++i) {
//         cout << "Argument " << i << ": " << argv[i] << endl;
//     }
//     return 0;
// }


// majority Element using moors Voting Algorithm
// #include <iostream> 
// #include <vector> 
// using namespace std;
// int majorityElement(vector<int>& nums) {
//     int count = 0;
//     int candidate = -1;
//     for (int num : nums) {
//         if (count == 0) {
//             candidate = num;
//         }
//         count += (num == candidate) ? 1 : -1;
//     }
//     return candidate;
// }
// int main()
//     {
//     vector<int> vec = {2, 2, 2, 1, 3, 1, 1, 2, 2};
//     int result = majorityElement(vec);
//     cout << "Majority Element: " << result << endl;
//     return 0;
// }