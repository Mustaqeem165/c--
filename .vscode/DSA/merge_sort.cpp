#include <iostream>
#include <vector>
using namespace std;
void merge(vector<int> &arr, int start, int mid, int end)
{
    vector<int> temp;
    int i = start;
    int j = mid + 1;
    while (i <= mid && j <= end)
    {
        if (arr[i] < arr[j])
        {
            temp.push_back(arr[i]);
            i++;
        }
        else
        {
            temp.push_back(arr[j]);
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
}
void merge_sort(vector<int> &arr, int start, int end)
{
    if (start >= end)
    {
        return;
    }

    int mid = start + (end - start) / 2;

    merge_sort(arr, start, mid);

    merge_sort(arr, mid + 1, end);

    merge(arr, start, mid, end);
}

int main()
{
    vector<int> arr = {7, 3, 1, 9, 5, 2};

    merge_sort(arr, 0, arr.size() - 1);

    for (int x : arr)
    {
        cout << x << " ";
    }
}

// 穆斯塔基姆