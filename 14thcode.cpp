#include <iostream>
using namespace std;
int main()
{
    int x,y,z;
    cout<<"enter the first number  = ";
    cin>>x;
    cout<<"enter the second number = ";
    cin>>y;
    cout<<"enter third  number  = ";
    cin>>z;
    if (x>y)
       if (x>z)
       cout<<x<<" is greatest";
       else
       cout<<z<<"  is greatest ";
    else
        if (y>z)
        cout<<y<<" is greatest";
        else
        cout<<z<<"  is greatest ";
        return 0;
}