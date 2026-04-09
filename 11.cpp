//In the automated warehouse of TCS Global, packages are identified by a string of color codes. Each code represents a specific priority level:

//0: High Priority (Red)

// 1: Medium Priority (White)

// 2: Low Priority (Blue)

// The system receives a single string containing these codes separated by commas. Your task is to reorder these packages so that all High Priority (0) items come first, followed by Medium Priority (1), and finally Low Priority (2).

#include<iostream>
#include<sstream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    string str;
    getline(cin,str);
    stringstream ss(str);
    string element;
    vector<int>codes;
    while(getline(ss,element,','))
    {
       codes.push_back(stoi(element));
    }

    sort(codes.begin(),codes.end());

    for(int i=0;i<codes.size();i++)
    {
        if(i==codes.size()-1)
        {
            cout<<codes[i];
        }else{
            cout<<codes[i]<<",";
        }
    }
    
}