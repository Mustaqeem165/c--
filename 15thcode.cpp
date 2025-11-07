#include <iostream>
using namespace std;
int main()
{
    int x,y,z;
    cout<<"enter the age of mustaqeem  = ";
    cin>>x;
    cout<<"enter the age of me = ";
    cin>>y;
    cout<<"enter the of  ali  = ";
    cin>>z;
    if (x<y)
       if (x<z)
       cout<<x<<" is smallest";
       else
       cout<<z<<"  is smallest ";
    else
        if (y<z)
        cout<<y<<" is smallest";
        else
        cout<<z<<"  is smallest ";
        return 0;
}