#include <iostream>
using namespace std;
int main()
{
    int x,y;
    cout<<"enter the cost price = ";
    cin>>x;
    cout<<"enter the selling price=";
    cin>>y;
      if (x<y) 
    {
        cout<<"propit=";
        cout<<y-x;
    }
     else if (x> y) {
        cout<<" loss=";
        cout<<x-y;
    }
        else
        {
        cout<<"no propit no loss";
        } 
    return 0;
}