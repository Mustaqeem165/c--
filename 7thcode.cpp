#include <iostream>
using namespace std;
int main()
{
    // int x,y,A,P;
    // cout<<"length of rectangle = ";
    // cin>>x;
    // cout<<"width of rectangle =";
    // cin>>y;
    // A=x*y;
    // P= 2*(x+y);
    // cout<<A<<'\n'<<P<<endl;
    //   if (A>P) 
    //     cout<<"area is greater than perimeter";  
    // else
    // {
    //     cout<<"perimeter is greater  than area";
    // }
    
          int x,y,z;
          cout<<" enter the x ";
          cin>>x;
          cout<<" enter the y ";
          cin>>y;
          cout<<" enter the z ";
          cin>>z;
          if ( x>y)
          {
            if ( x > z)
              cout<<x<<endl;
              else
              cout<<z<<endl;
          }
          else
          {
            if (y>z)
            cout<<y<<endl;
            else
            cout<<z<<endl;
          }
}