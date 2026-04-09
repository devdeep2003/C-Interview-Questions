//first non repeating character , if does not exist return -1
#include<iostream>
#include<map>
using namespace std;

int main()
{
    string str;
    getline(cin,str);

    map<char,int> mp;

    for(char ch : str)
    {
        mp[ch]++;
    }

    for(auto it:mp)
    {
        if(it.second==1)
        cout<<it.first<<":"<<it.second;
        break;
    }
}