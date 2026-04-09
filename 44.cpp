//Selection sort - O(n^2)

#include<vector>
#include<iostream>

using namespace std;


void selectionSort(vector<int>&arr)
{
    int n = arr.size();
    for(int i=0; i<n-1 ; i++)
    {
        int smIdx = i;
        for(int j=i+1 ; j<n ; j++)
        {
            if(arr[j]<arr[smIdx]) smIdx = j;
        }

        swap(arr[smIdx] , arr[i]);
    }
}

int main()
{
    vector<int> arr = {2,4,3,44,77,45,1,9,0,6};
    selectionSort(arr);
    for(int x: arr)
    {
        cout<<x<<" ";
    }
}