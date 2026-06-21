#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Solution
{
public:
    void nextPermutation(vector<char> &ch)
    {
        int n = ch.size();
        int pivot = -1;

        for (int i = n - 2; i >= 0; i--)
        {
            if (ch[i] < ch[i + 1])
            {
                pivot = i;
                break;
            }
        }

        if (pivot == -1)
        {
            reverse(ch.begin(), ch.end());
            return;
        }

        for (int i = n - 1; i > pivot; i--)
        {
            if (ch[i] > ch[pivot])
            {
                swap(ch[i], ch[pivot]);
                break;
            }
        }

        reverse(ch.begin() + pivot + 1, ch.end());
    }
};
int main()
{
    Solution s;
    vector<char> ch{'a', 'b', 'c'};
    s.nextPermutation(ch);
    next_permutation(ch.begin(), ch.end()); // pre defined next permutation function 
    for (char c : ch)
    {
        cout << c << " ";
    }
    cout << endl;
    //     vector<int> nums1 =  {1,3,2,5,4};
    //     next_permutation(nums1.begin() , nums1.end());
    //     for(int num : nums1){
    //     cout<<num<<" ";
    // }
}


class x {
public:
    bool isfreqsame(int freq1[], int freq2[]){
        for (int i=0; i<26 ; i++){
            if (freq1[i] != freq2[i]){
                return false;
            }
        }
        return true;
    }
    bool checkInclusion(string s1, string s2) {
        int freq[26] = {0};
        for(int i=0; i<s1.size(); i++){
            freq[s1[i]-'a']++;
        }
        int windowsize = s1.size();
        for(int i=0; i<s2.size(); i++){
            int windowindx =0, idx=i;
                    int windowfreq[26] = {0};

            while (windowindx <windowsize && idx<s2.size()){
                            windowfreq[s2[idx]-'a']++;
                    windowindx++; idx++;
            }
            if (isfreqsame(freq, windowfreq)){
                return true;
            }
        }
        return false;
    }
};