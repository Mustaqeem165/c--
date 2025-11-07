#include <iostream>
using namespace std;
int main()
{
    int x;
    cout<<"enter the number = ";
    cin>>x;
      if ((x%5==0 or x%3==0) and (x%15!=0))
    {
        cout<<" divisible by 5 or 3 and not divisible by 15 ";
    }
   else if ((x%5==0 or x%3==0) and (x%15==0))
    {
    cout<<" divisible by 3 or 5 and 15 ";
    }
    else 
    {
        cout<<" not divisible by 3 or 5 and 15";
    }
    return 0;
}