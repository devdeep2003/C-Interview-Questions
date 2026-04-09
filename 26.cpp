// Remove Duplicates from an array
#include <iostream>
#include <sstream>
#include <vector>
#include <unordered_map>
#include <set>
using namespace std;

int main()
{
    string s;
    getline(cin, s);
    stringstream ss(s);
    string num;
    vector<int> arr;
    while (getline(ss, num, ','))
    {
        int n = stoi(num);
        arr.push_back(n);
    }
    // Very lengthy and unnecessary way
    // unordered_map<int, int> mp;
    // for (int i = 0; i < arr.size(); i++)
    // {
    //     mp[arr[i]]++;
    // }

    // for (auto it : mp)
    // {
    //     cout << it.first << " ";
    // }

    //instead use set
    set<int>st;
    for(int ele : arr)
    {
        if(st.find(ele) == st.end()) st.insert(ele);
    }

    for(int ele : st)
    {
        cout<<ele<<" ";
    }
}
