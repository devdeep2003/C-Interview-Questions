// Quick Sort - O(nlogn) , worst - O(n^2)

#include <vector>
#include <iostream>

using namespace std;

int partition(vector<int> &arr, int start, int end)
{
    int idx = start - 1, pivot = arr[end];
    for (int j = start; j < end; j++)
    {
        if (arr[j] <= pivot)
        {
            idx++;
            swap(arr[j], arr[idx]);
        }
    }
    idx++;
    swap(arr[idx], arr[end]);
    return idx;
}

void quickSort(vector<int> &arr, int st, int end)
{
    if (st < end)
    {
        int part = partition(arr, st, end);
        quickSort(arr, st, part - 1);
        quickSort(arr, part + 1, end);
    }
}

int main()
{
    vector<int> arr = {2, 4, 3, 44, 77, 45, 1, 9, 0, 6};
    quickSort(arr, 0, arr.size() - 1);
    for (int x : arr)
    {
        cout << x << " ";
    }
}