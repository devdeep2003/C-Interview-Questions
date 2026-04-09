// Binary Search - O(log n)

#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

bool binarySearch(vector<int> &arr, int key)
{
    int st = 0, end = arr.size() - 1;

    while (st <= end)
    {
        int mid = st + (end - st) / 2;
        if (key == arr[mid])
            return true;
        if (key < arr[mid])
            end = mid - 1;
        if(key>arr[mid]) st = mid +1;
    }
    return false;
}

int main()
{
    vector<int> arr = {2, 4, 3, 44, 77, 45, 1, 9, 0, 6};
    sort(arr.begin(), arr.end());
    bool result = binarySearch(arr, 3);
    cout << (result == 1 ? "true" : "false");
}