#include <iostream>
#include <vector>
using namespace std;

int calculateFineEven(int d, vector<int> arr, int f)
{
    int fine = 0;
    for (int r : arr)
    {
        if (r % 2 == 0)
        {
            fine += f;
        }
    }
    return fine;
}

int calculateFineOdd(int d, vector<int> arr, int f)
{

    int fine = 0;
    for (int r : arr)
    {
        if (r % 2 != 0)
        {
            fine += f;
        }
    }
    return fine;
}

int main()
{
    int n;
    int d;
    int f;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cin >> d;
    cin >> f;
    int ans = 0;

    if (d % 2 == 0)
    {
        ans = calculateFineEven(d, arr, f);
    }
    else
    {
        ans = calculateFineOdd(d, arr, f);
    }

    cout << ans;
}