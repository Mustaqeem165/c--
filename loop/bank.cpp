#include <iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<" Enter the your current balance = ";
    cin>>a;
    cout<<" Enter the your withdraw amount = ";
    cin>>b;
    if ( b>=500 && a>=500 && a>=b)
    {
     cout<<" transaction successful! \n Thanking for banking!  ";

    }
    else 
    {
        cout<<" enter valid data";
    }
}