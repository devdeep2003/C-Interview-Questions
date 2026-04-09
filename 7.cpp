#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
using namespace std; 

//kth largest using heaps(priority queue)
//kth largest --> min heap
//kth smallest --> max heap

int main()
{
    int n;
    cin >> n;

    int k;
    cin >> k;

    vector<int>arr(n);

    for(int i=0; i<n; i++)
    {
        cin >> arr[i];
    }

    priority_queue<int , vector<int> , greater<int>>pq;

    for(int i=0;i<n;i++)
    {
        pq.push(arr[i]);
        if(pq.size()>k)
        {
            pq.pop();
        }
    }

    cout<<pq.top();

}