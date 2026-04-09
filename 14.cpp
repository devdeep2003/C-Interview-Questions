// power hike problem
// 2 4 5 6 8 2 9 0 1
// 1+1+1=3 ([2,4,5] , [4,5,6] , [5,6,8])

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

    int c = 0;

    for (int i = 0; i < n - 2; i++)
    {

        if (arr[i + 2] > arr[i + 1] && arr[i + 1] > arr[i])
            c++;
    }

    cout<<c;
}