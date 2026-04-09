// Second largest element
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int smax = INT_MIN;
    int max = INT_MIN;

    for (int ele : arr)
    {
        if (ele > max)
        {
            smax = max;
            max = ele;
        }
        else if (ele > smax && ele <= max)
        {
            smax = ele;
        }
    }

    cout << "Second max element : " << smax;
}