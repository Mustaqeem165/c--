#include <iostream>
using namespace std;
int main()
{
    int x;
    cout <<" Enter the number ";
    cin>>x;
    if ( x<0)
    {
        cout <<x<<"  is  negative number ";
    }
     else if (x<30)
    {
        cout<<x<<" is less than 30";
    }
    else if (x == 30) {
        cout<<x<<"  is equal to 30";
    }
    else {
        cout<<x<<"  is greater than 30";
    }
    return 0;
}