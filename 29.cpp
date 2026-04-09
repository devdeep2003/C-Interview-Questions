//reverse a string - "abcd" , "dcba"
#include<iostream>
#include<string>
using namespace std;

int main()
{
    string str;
    getline(cin,str);
    string original = str;
    //2 pointer approach
    int i=0;
    int j=str.size()-1;
    while(i<j)
    {
        swap(str[i],str[j]);
        i++;
        j--;
    }

    cout<<"Original string : "<< original << "\n" << "Reversed string : "<<str;
}