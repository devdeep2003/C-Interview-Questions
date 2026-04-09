//Kadane's algorithm to find maximum subarray sum

#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int main()
{
    vector<int>nums = {1,2,3,-4,-5,-6,7,8,9};
    int sum = 0 , maxSubSum = INT_MIN;

    for(int x:nums)
    {
        sum+=x;
        maxSubSum = max(maxSubSum , sum);
        if(sum<0) sum = 0;
    }

    cout<<maxSubSum;
}