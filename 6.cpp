#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//kth largest element
int main()
{
    int n;
    cin >> n;

    int k;
    cin >> k;

    vector<int>arr(n);

    for(int i=0; i<n; i++)
    {
        cin >> arr[i];
    }
  //[22,11,44,33,65,89]
  //sort--> [11,22,33,44,65,89]
  //k=2
  //n-k
    sort(arr.begin() , arr.end());
    cout<<arr[n-k];


}