#include <iostream>
#include <vector>
using namespace std;

// Product of array except itself
//[1,2,3,4]
//[24,12,8,6]
int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    vector<int> ans;

    for (int i = 0; i < n; i++)
    {
        int mul = 1;
        for (int j = 0; j < n; j++)
        {
            if (i == j)
                continue;
            else
            {
                mul *= arr[j];
            }
        }
        ans.push_back(mul);
    }
    for(int x:ans)
    {
        cout<<x<<" ";
    }
}