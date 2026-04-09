#include <iostream>
#include<unordered_map>
#include<vector>
using namespace std;

int main()
{
    unordered_map<int,int> mp;
    vector<int>arr = {1,2,3,4,5,6,7,8,9};
    int target = 10;
    vector<int>ans;

    for(int i =0; i<arr.size();i++)
    {
        int compliment = target - arr[i];
        if(mp.find(compliment) != mp.end())
        {
            ans.push_back(mp[compliment]);
            ans.push_back(i);
            break;
        }
        else {
            mp[arr[i]] = i;
        }
    }

    for(int x : ans)
    {
        cout << x << ",";
    }
}