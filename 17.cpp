// find the equilibrium index in an array , where the left sum of elements of that index is equal to the right sum of index
// 1 2 4 0 3 --> 2
// 0 1 3 7 7 : preSum
// 9 7 3 3 0 : sufSum

#include <iostream>
#include <vector>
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

    vector<int> preSum(n);
    vector<int> sufSum(n);

    // prefix sum
    int psum = 0;
    for (int i = 0; i < n; i++)
    {
        preSum[i] = psum;
        psum+=arr[i];
    }

    // suffix sum
    int ssum = 0;
    for (int i = n - 1; i >= 0; i--)
    {
        sufSum[i] = ssum;
        ssum+=arr[i];
    }
    int ans = -1;
    for (int i = 0; i < n; i++)
    {
        if (preSum[i] == sufSum[i])
        {
            ans = i;
            break;
        }
    }

    cout << ans;
}