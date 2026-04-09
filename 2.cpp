#include <iostream>
#include <vector>
using namespace std;

int calcTime(vector<int> arr)
{
    int totaltime = 0;
    int currentFloor = 0;
    for (int a : arr)
    {
        totaltime += abs(currentFloor - a) * 2;
        totaltime++;
        currentFloor = a;
    }

    return totaltime;
}

int main()
{
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << calcTime(arr);
}