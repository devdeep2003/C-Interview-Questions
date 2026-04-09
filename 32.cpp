//Remove spaces - "My name is Deep" - "MynameisDeep"
#include<iostream>
using namespace std;

int main()
{
    string str;
    getline(cin,str);

    string ans = "";
    for(char ch : str)
    {
        if(ch != ' ')
        {
            ans+=ch;
        }
    }
    cout<<"Original string : "<< str << "\n" << "Removed space string : " << ans;
}
