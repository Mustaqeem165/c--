#include<iostream>
using namespace std;
int main()
{
    // //first code of loop
    // for (int x=77; x <=100; x++)
    // if (x%2==0)
    // cout<<x<<endl;
    // return 0;


int y;
cout<<" enter the number ";
cin>>y;

    int x=1;
    while (x<=y)
    {
        if (x%2==0)
        {
            cout<<x <<"  ASCII is  "<<char (x)<<endl;
        }
        x++;
    }
}