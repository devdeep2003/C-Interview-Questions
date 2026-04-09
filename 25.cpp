//Reverse an array
#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0; i<n ; i++)
    {
        cin>>arr[i];
    }

    int i=0;
    int j=n-1; //2 pointer approach, we can also use inbuilt function reverse(arr.begin(),arr.end())
    while(i<j)
    {
        swap(arr[i],arr[j]);
        i++;
        j--;
    }

    for(int ele : arr)
    {
        cout<<ele<<" ";
    }

}