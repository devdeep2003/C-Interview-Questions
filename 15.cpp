//receive a code to decode it
//3a2b1c
//aaabbc

#include<iostream>
#include<string>
#include<algorithm>
#include<cctype>
using namespace std;

int main()
{
    string s;
    getline(cin,s);
    string result="";

    for(int i=0;i<s.size();i++)
    {
        char ch = s[i];
        if(isdigit(ch))
        {
           int count = ch-'0';
           result+=string(count,s[i+1]);
           i++;
        }
    }
    cout<<result;
}