// Frequency of characters
#include <iostream>
#include <map>
using namespace std;

int main()
{
    map<char, int> mp;
    string str;
    getline(cin, str);

    for (char ch : str)
    {
        mp[ch]++;
    }

    for (auto it : mp)
    {
        cout << "Frequency of " << it.first << " = " << it.second << "\n";
    }
}