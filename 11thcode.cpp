#include <iostream>
using namespace std;
int main()
{
    int x,y,z;
    cout<<"enter one side of a triangle = ";
    cin>>x;
    cout<<"enter second side of a triangle = ";
    cin>>y;
    cout<<"enter third  side of a triangle = ";
    cin>>z;
      if (x<y+z && y<x+z && z<x+y)
    {
        cout<<" this make a triangle  ";
    }
   else
    {
    cout<<" does not make a triangle  ";
    }
    return 0;
}