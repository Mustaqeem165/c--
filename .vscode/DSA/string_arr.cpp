// #include <vector>
// #include <string>
// #include <iostream>
// using namespace std;
// int main()
//  {
//     vector<string> names = {"ai", "tr", "in", "mm"};
//    // for (size_t i = 0; i < names.size(); ++i)
//    for (string name : names)
//     {
//         cout << name << '\n';
//     }
//     return 0;
//}

// count array as if array is "a","a","b","b","b","c" ----->a2b3c

// that is called string compression as a2b2c12d
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class Solution
{
public:
    int compress(vector<char> &chars)
    {
        int idx = 0;
        int n = chars.size();

        for (int i = 0; i < n;)
        {
            char ch = chars[i];
            int count = 0;

            while (i < n && chars[i] == ch)
            {
                count++;
                i++;
            }

            chars[idx++] = ch;

            if (count > 1)
            {
                string str = to_string(count);
                for (char dig : str)
                {
                    chars[idx++] = dig;
                }
            }
        }

        chars.resize(idx);
        return idx;
    }
};

int main()
{
    Solution s;
    vector<char> chars = {'a', 'a', 'b', 'b', 'c', 'c', 'c', '3', '3', 'a', 'a'};
    int newLength = s.compress(chars);

    cout << "New length: " << newLength << endl;
    for (int i = 0; i < newLength; i++)
    {
        cout << chars[i] << " ";
    }

    return 0;
}