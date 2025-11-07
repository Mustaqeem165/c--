#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<" Enter the number ";
    cin>>n;
    long long fact=1;
    for (int i=1;i<=n; i++)
    {
    fact*=i;
    cout<<" \n  factorial of  "<<i<< " = " <<fact;
    }
    //cout<<" \n Factorial of number "<<fact;
}