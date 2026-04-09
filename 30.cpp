//Palidrome string - "racecar"
#include<iostream>
#include<algorithm>
using namespace std;

int main()
{
    string str;
    getline(cin,str);
    string rev = str;
    reverse(rev.begin(),rev.end()); //or use 2 pointer to reverse the string
    cout<< ((rev==str)?"PALINDROME":"NOT A PALINDROME");
}