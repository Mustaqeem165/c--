// where i<j && arr[i]> arr[j]  index is lesser but value should be greater.
#include <iostream>
#include <vector>
using namespace std;
int merge(vector<int> &arr, int start, int mid, int end)
{
    int count = 0;
    vector<int> temp;
    int i = start;
    int j = mid + 1;
    while (i <= mid && j <= end)
    {
        if (arr[i] <= arr[j])
        {
            temp.push_back(arr[i]);
            i++;
        }
        else
        {
            temp.push_back(arr[j]);
            count += (mid - i + 1);
            j++;
        }
    }
    while (i <= mid)
    {
        temp.push_back(arr[i]);
        i++;
    }
    while (j <= end)
    {
        temp.push_back(arr[j]);
        j++;
    }
    for (int k = start; k <= end; k++)
    {
        arr[k] = temp[k - start];
    }
    return count;
}
int merge_sort(vector<int> &arr, int start, int end)
{
    if (start >= end)
    {
        return 0;
    }
    int mid = start + (end - start) / 2;
    int left = merge_sort(arr, start, mid);
    int right = merge_sort(arr, mid + 1, end);
    int merge_count = merge(arr, start, mid, end);
    return left + right + merge_count;
}
int main()
{
    vector<int> arr = {7, 3, 1, 9, 5, 2};
    int count = merge_sort(arr, 0, arr.size() - 1);
    for (int x : arr)
    {
        cout << x << " ";
    }
    cout << endl;
    cout << "inversion count = " << count;
}