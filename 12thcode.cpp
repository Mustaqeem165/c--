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
      if (x>y and x>z)
    {
        cout<<" x is a greater number  ";
    }
   else if (y>x and y>z)
    {
    cout<<" y is a greater number  ";
    }
    else if (x==y==z) 
    {
        cout<<" all are equal number ";
    }
    else 
    {
        cout<<"z is grater number ";
    }
    return 0;
}