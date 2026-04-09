// greedy approach
// 6
// 3 2 8 5 9 4
// 2 3 4 5 8 9
// 2+9=11
// now check with i=0 and j=n-1 by i++ and j-- whether the pairs are equal to the first pair
#include <iostream>
#include <vector>
#include <algorithm>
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

    sort(arr.begin(), arr.end());
    int target = arr[0] + arr[n - 1];
    int c = 0;
    int i = 1;
    int j = n - 2;
    while (i < j)
    {
        if (arr[i] + arr[j] == target)
            c++;
        i++;
        j--;
    }

    cout << (c==0?-1:c++);
}