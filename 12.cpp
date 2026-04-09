#include<vector>
#include<iostream>
using namespace std;

void sortDNF(vector<int> &arr)
{
    int n = arr.size();
    int i=0 , j=0 , k=n-1;
    while(j<=k)
    {
        if(arr[j]==2)
        {
            swap(arr[j],arr[k]);
            k--;
        }
        else if(arr[j]==0)
        {
            swap(arr[j],arr[i]);
            i++;
            j++;
        }
        else{
            j++;
        }
    }
}

int main()
{
    vector<int> arr = {0,0,0,2,1,2,1,2,1,0,0,1,2,0,1};
    sortDNF(arr);
    for(int x : arr)
    {
        cout<<x<<" ";
    }
}