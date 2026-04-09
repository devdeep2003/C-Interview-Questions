//Insertion Sort - O(n^2)

//Selection sort - O(n^2)

#include<vector>
#include<iostream>

using namespace std;


void insertionSort(vector<int>&arr)
{
    int n = arr.size();
    for(int i=1; i<n-1 ; i++)
    {
       int curr = arr[i];
       int prev = i-1;
       while(prev>=0 && curr<arr[prev] )
       {
        arr[prev+1] = arr[prev];
        prev--;
       }

       arr[prev+1] = curr;
    }
}

int main()
{
    vector<int> arr = {2,4,3,44,77,45,1,9,0,6};
    insertionSort(arr);
    for(int x: arr)
    {
        cout<<x<<" ";
    }
}