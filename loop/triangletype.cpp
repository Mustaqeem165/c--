#include <iostream>
using namespace std;
int main()
{
    int x,y,z;
    cout<<" enter the first angle = ";
    cin>>x;
    cout<<" enter the second angle = ";
    cin>>y;
    cout<<" enter the third angle = ";
    cin>>z;

// solved by else if 
 if (x + y + z==180 )
{
    if (x<90 && y<90 && z<90)
    {
        cout<<" Acute Angle ";
    }
    else if ( x==90 || y==90 || z==90)
     {
   cout<< "Right triangle"; 
    }
    else {
        cout<<" obtuse triangle ";
    }
}
else
{
    cout<<" enter the valid angle ";    
}


    return 0;
}