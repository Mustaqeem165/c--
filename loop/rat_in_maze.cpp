#include <iostream>
#include <vector>
using namespace std;

void helper(vector<vector<int>> &mat, int row, int colm, string path, vector<string> &ans)
{
    int n = mat.size();
    if (row < 0 || colm < 0 || row >= n || colm >= n || mat[row][colm] == 0 || mat[row][colm] == -1)
    {
        return;
    }
    if (row == n - 1 && colm == n - 1)
    {
        ans.push_back(path);

        return;
    }
    mat[row][colm] = -1;
    // Down
    helper(mat, row + 1, colm, path + "->D", ans);
    // UP
    helper(mat, row - 1, colm, path + "->U", ans);
    // Left
    helper(mat, row, colm - 1, path + "->L", ans);
    // Right
    helper(mat, row, colm + 1, path + "->R", ans);
    // 
    mat[row][colm] = 1;
}

vector<string> findpath(vector<vector<int>> &mat)
{
    int n = mat.size();

    vector<string> ans;
    string path = "";
    helper(mat, 0, 0, path, ans);
    return ans;
}

int main()
{
    vector<vector<int>> mat = {{1, 0, 0, 0}, {1, 1, 0, 1}, {1, 1, 0, 0}, {0, 1, 1, 1}};
    vector<string> ans = findpath(mat);
    for (string s : ans)
    {
        cout << s << endl;
    }
    return 0;
}