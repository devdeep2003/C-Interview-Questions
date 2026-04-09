// Fibonacci series - [0,1,1,2,3,5,8,13....]
#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int a = 0, b = 1, next;
    cout << a << "," << b;
    for (int i = 2; i < n; i++)
    {
        next = a + b;
        cout<<","<<next;
        a = b;
        b = next;
    }
}