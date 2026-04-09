//GP - a , a*r , a*r^2 , a*r^3 , ....
#include<iostream>
#include<cmath>
using namespace std;

int main()
{
    int a , r , n;
    cin >> a >> r >> n; //first term , common ratio , number of terms

    //or take a variable term = a and in the loop just do term = term * r;

    for(int i=0; i<n ; i++)
    {
        cout<<a*pow(r,i)<<" ";
    }
}