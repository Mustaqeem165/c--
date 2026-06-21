#include<iostream>
#include<vector>
using namespace std;

void solve(vector<int> &arr, int target, int idx, vector<int> &temp, vector<vector<int>> &ans){
    
    if(target == 0){
        ans.push_back(temp);
        return;
    }

    if(idx >= arr.size() || target < 0){
        return;
    }

    temp.push_back(arr[idx]);
    solve(arr, target - arr[idx], idx, temp, ans);

    temp.pop_back();
    solve(arr, target, idx + 1, temp, ans);
}

vector<vector<int>> combination_sum(vector<int> &arr, int target){
    vector<vector<int>> ans;
    vector<int> temp;

    solve(arr, target, 0, temp, ans);

    return ans;
}

int main(){
    vector<int> arr = {2,3,5};
    int target = 8;

    vector<vector<int>> ans = combination_sum(arr, target);

    for(auto x : ans){
        cout << "{";
        for(int ele : x){
            cout << " " << ele;
        }
        cout << " }" << endl;
    }
}

