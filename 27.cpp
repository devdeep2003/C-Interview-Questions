//Frequency of elements
#include<iostream>
#include<map>
#include<vector>
using namespace std;

int main()
{
    map<int,int> mp;
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0; i<n ;i++)
    {
        cin>>arr[i];
    }

    for(int e : arr)
    {
        mp[e]++;
    }

    for(auto it:mp)
    {
        cout<<"Frequency of "<<it.first<<" is "<<it.second<<"\n";
    }
}