//Count consonants/vowels
#include<iostream>
#include<string>
using namespace std;

int main()
{
    string str;
    getline(cin,str);

    int countV = 0;
    int countC = 0;

    for(int i=0 ; i<str.size() ; i++)
    {
         str[i] = tolower(str[i]);
    }
    

    for(int i=0; i<str.size() ; i++)
    {
        char ch = str[i];
        if(isalpha(ch) && (ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u')) countV++;
        else if(isalpha(ch)) countC++;
    }

    cout<<"Frequency of vowels : "<<countV<<"\n"<<"Frequency of consonants : "<<countC;
}