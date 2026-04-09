// AP - a,a+d,a+2d,a+3d......
#include <iostream>
using namespace std;

int main()
{
    int a, d, n;
    cin >> a >> d >> n; // first term , common difference , number of terms

    for (int i = 0; i < n; i++)
    {
        cout << a + d * i << " ";
    }
}