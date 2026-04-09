// GCD or HCF of 2 numbers
#include <iostream>
using namespace std;

int gcd(int a, int b) // (b,a%b)
{
    while (b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}

int main()
{
    int a, b;
    cin >> a >> b;
    cout << gcd(a, b);
}
