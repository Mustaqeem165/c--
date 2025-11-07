#include<iostream>
using namespace std;
int main()
{
    // int n,a=1;
    // cout<<" enter the number = ";
    // cin>>n;
    // for (int i=1; i<n; i++)
    // {
    // if (n%i==0) 
    // a=i;
    // }
    // cout<<a;
    int n;
    cout<<" enter the number = ";
    cin>>n;
    cout<<" divider of number "<<n<<" is = ";
   for (int x=n/2; x>=1; x--)
   
    {
        if (n%x==0)
    {
        cout<<" "<<x;
     //break;
     }
     }
    return 0;

}