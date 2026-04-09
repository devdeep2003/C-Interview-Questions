#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0 ; i<n ; i++)
    {
        cin>>arr[i];
    }

    int k;
    cin>>k;

    //rotate by k positions
    k = k%n;

    reverse(arr.begin(),arr.end());
    reverse(arr.begin() , arr.begin()+k);
    reverse(arr.begin()+k , arr.end());

    for(int x : arr)
    {
        cout<<x<<" ";
    }
}