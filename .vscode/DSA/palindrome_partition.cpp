#include <iostream>
#include <vector>
using namespace std;

bool ispalindrome(string s)
{
    int start = 0;
    int end = s.size() - 1;

    while (start < end)
    {
        if (s[start] != s[end])
        {
            return false;
        }
        start++;
        end--;
    }

    return true;
}

void all_palindrome(string s, vector<vector<string>> &ans, vector<string> &partition)
{
    if (s.size() == 0)
    {
        ans.push_back(partition);
        return;
    }

    for (int i = 0; i < s.size(); i++)
    {
        string part = s.substr(0, i + 1);

        if (ispalindrome(part))
        {
            partition.push_back(part);

            all_palindrome(s.substr(i + 1), ans, partition);

            partition.pop_back();
        }
    }
}

vector<vector<string>> palindrome_strings(string s)
{
    vector<vector<string>> ans;
    vector<string> partition;

    all_palindrome(s, ans, partition);

    return ans;
}

int main()
{
    string s = "aababa";

    vector<vector<string>> ans = palindrome_strings(s);

    for (auto x : ans)
    {
        cout << "{ ";

        for (auto y : x)
        {
            cout << y << " ";
        }

        cout << "}" << endl;
    }
}



int main()
{
    string s = "aab";

    vector<vector<string>> ans = palindrome_partition(s);

    for (auto x : ans)
    {
        cout << "{ ";

        for (auto y : x)
        {
            cout << y << " ";
        }

        cout << "}" << endl;
    }
}