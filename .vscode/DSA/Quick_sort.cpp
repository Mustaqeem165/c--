#include <iostream>
#include <vector>
using namespace std;
int partition(vector<int> &arr, int st, int end)
{
    int pivot = arr[end];
    int idx = st - 1;
    for (int j = st; j < end; j++)
    {
        if (arr[j] <= pivot)
        {
            idx++;
            swap(arr[idx], arr[j]);
        }
    }
    idx++;
    swap(arr[idx], arr[end]);
    return idx;
}
void quicksort(vector<int> &arr, int st, int end)
{
    if (st < end)
    {
        int pivot = partition(arr, st, end);
        quicksort(arr, st, pivot - 1);
        quicksort(arr, pivot + 1, end);
    }
}
int main()
{
    vector<int> arr = {2, 3, 1, 5, 4, 7, 6};
    quicksort(arr, 0, arr.size() - 1);
    for (int x : arr)
    {
        cout << x << " ";
    }
}