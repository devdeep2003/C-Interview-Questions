//taking integer input and then string input 
#include<iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;
    cin.ignore();
    string s;
    getline(cin,s);
    cout<<n<<" : "<<s;
}