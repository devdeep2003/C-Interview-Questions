#include <iostream>
#include <vector>
#include <sstream>
using namespace std;

int main()
{
    string str;
    getline(cin, str);
    stringstream ss(str);
    string num;
    vector<int> list;
    while (getline(ss, num, ' '))
    {
        int x = stoi(num);
        list.push_back(x);
    }
//3 4 5 6 0 0 0 5 4 2
//3 4 5 6 5 4 2 0 0 0
    int j = 0;
    for (int i = 0; i < list.size(); i++)
    {
        if (list[i] != 0)
        {
            swap(list[i], list[j]);
            j++;
        }
    }

    for (int j : list)
    {
        cout << j << " ";
    }
}