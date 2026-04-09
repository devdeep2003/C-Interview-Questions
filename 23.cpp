//find max , min element inside an array 
#include<iostream>
#include<sstream>
#include<vector>
#include<climits>
using namespace std;

int main()
{
    string str;
    getline(cin,str);
    stringstream ss(str);
    string num;
    vector<int>arr;
    while(getline(ss,num,' '))
    {
       int element = stoi(num);
       arr.push_back(element);
    }

    int maxEle = INT_MIN;
    int minEle = INT_MAX;

    for(int i=0; i<arr.size(); i++)
    {
        maxEle = max(maxEle , arr[i]);
        minEle = min(minEle , arr[i]);
    }
  cout<<"Max : "<<maxEle<<"\n"<<"Min : "<<minEle;
}