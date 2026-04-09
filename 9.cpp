// taking inputs in array if size is not given and if the input is given within brackets {} , () anything
#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
#include <vector>
#include <sstream>

using namespace std;

int main()
{
    string arr;
    getline(cin, arr);

    if (arr.front() == '{' && arr.back() == '}')
    {
        arr = arr.substr(1, arr.size() - 2);
    }

    // stringstream instance
    stringstream ss(arr);

    // getting on the basis of delimiter ' '
    string num;
    vector<int> list;
    while (getline(ss, num, ' ')) // while(ss >> num) also works
    {
        list.push_back(stoi(num));
    }

    for (int ele : list)
    {
        cout << ele << " ";
    }
}