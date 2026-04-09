//Merge Sort - O(nlogn)

#include<vector>
#include<iostream>

using namespace std;

void merge(vector<int> &arr , int start , int end , int mid)
{
    vector<int> temp;
    int i = start , j = mid+1;

    while(i<=mid && j<=end)
    {
        if(arr[i]<=arr[j]) { temp.push_back(arr[i]); i++;}
        else { temp.push_back(arr[j]); j++;}
    }

    while(i<=mid){ temp.push_back(arr[i]); i++;};
    while(j<=end) { temp.push_back(arr[j]); j++;};

    for(int j=0 ; j<temp.size() ; j++)
    {
        arr[j + start] = temp[j];
    }
}

void mergeSort(vector<int>&arr , int st , int end)
{
   if(st<end)
   {
    int mid = st+(end-st)/2;
    mergeSort(arr , st , mid-1); //left half
    mergeSort(arr , mid+1 , end); //right half

    merge(arr, st, end , mid);//merge the bifurcated arrays
   }
}

int main()
{
    vector<int> arr = {2,4,3,44,77,45,1,9,0,6};
    mergeSort(arr , 0 , arr.size()-1);
    for(int x: arr)
    {
        cout<<x<<" ";
    }
}