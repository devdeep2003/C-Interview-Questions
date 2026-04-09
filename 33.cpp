//anagram check - "silent" , "listen" - anagrams
#include<iostream>
using namespace std;

int main()
{
     string s1 , s2;
     cin >> s1;
     cin >> s2;

     if(s1.size()!=s2.size())
     {
        cout<<"NOT ANAGRAMS";
        return 0;
     }

     for(int i=0; i<s1.size(); i++)
     {
        s1[i] = tolower(s1[i]);
        s2[i] = tolower(s2[i]);
     }

     //frequency array technique
     int freq[26] = {0};

     for(int i=0 ; i<s1.size(); i++)
     {
        freq[s1[i]-'a']++;
        freq[s2[i]-'a']--;
     }

     for(int e : freq)
     {
        if(e!=0)
        {
            cout<<"NOT ANAGRAMS";
            return 0;
        }
     }

     cout<<"ANAGRAMS";

     //sort technique : sort both the strings and compare , if equal then true otherwise false
}