#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> a = {1, 2, 3, 4};
    vector<int> b = {8, 9, 10, 12};

    // merge the sorted arrays
    int i = 0;
    int j = 0;

    vector<int> merge;

    while (i < a.size() && j < b.size())
    {
        if (a[i] < b[j])
        {
            merge.push_back(a[i++]);
        }
        else
        {
            merge.push_back(b[j++]);
        }
    }

    while(i<a.size()) merge.push_back(a[i++]);
    while(j<b.size()) merge.push_back(b[j++]);

    for(int x:merge)
    {
        cout<<x<<" ";
    }
}