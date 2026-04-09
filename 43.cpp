//Bubble sort - O(n^2)

#include<vector>
#include<iostream>

using namespace std;

void bubbleSort(vector<int> &array)
{
    int n = array.size();
    for(int i=0; i<n-1 ;i++)
    {
        for(int j=0 ; j<n-i-1 ; j++)
        {
           if(array[j]>array[j+1]) swap(array[j+1],array[j]);
        }
    }
}

int main()
{
    vector<int> arr = {2,4,3,44,77,45,1,9,0,6};
    bubbleSort(arr);
    for(int x: arr)
    {
        cout<<x<<" ";
    }
}