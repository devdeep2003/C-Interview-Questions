//factorial of a number - 5! = 120
#include<iostream>
using namespace std;

int main(){
    int fact = 1;
    int n;
    cin>>n;

    if(n==0) 
    {
        cout<<1;
        return 0;
    }

    for(int i=1;i<=n;i++)
    {
        fact = fact*i;
    }

    cout<<fact;
}