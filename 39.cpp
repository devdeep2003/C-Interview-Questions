#include <iostream>
#include <sstream>
#include <algorithm>
using namespace std;

int main()
{
    string str;
    getline(cin, str);
    stringstream ss(str);
    string word;
    string ans = "";
    while (getline(ss, word, ' '))
    {
        reverse(word.begin(), word.end());
        ans += word + " ";
    }

    for(char ch: ans)
    {
        cout<<ch;
    }
}