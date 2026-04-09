#include<iostream>
#include<vector>
#include<set>
using namespace std;

bool contains2Even(vector<int>arr)
{
    int c=0;
    for(int a:arr)
    {
        if(a%2==0) c++;
    }
    if(c==2) return true;
    else return false;
}

bool sumDdiv3(vector<int>arr)
{
   int sum=0;
   for(int a:arr)
   {
    sum+=a;
   }
   if(sum%3==0) return true;
   return false;
}

bool noRepeat(vector<int>arr)
{
    set<int> s;

    for(int a:arr)
    {
        if(s.count(a)) return false;
        s.insert(a);
    }
    return true;
}

int main()
{
    vector<int>arr(4);
    for(int i=0;i<4;i++)
    {
        cin >> arr[i];
    }

    if(contains2Even(arr) && sumDdiv3(arr) && noRepeat(arr))
    {
        cout<<"OPEN";
    }else {
        cout <<"LOCKED";
    }
}