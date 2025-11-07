// #include <iostream>
// using namespace std;
// int main()
// {
//     int x,y;
//     cout<<"enter the cost price = ";
//     cin>>x;
//     cout<<"enter the selling price = ";
//     cin>>y;
//       if (x<y) 
//     {
//         cout<<"propit";
//     }
//       if (x> y) {
//         cout<<" loss";
//     }
//         if (x==y)
//         {
//         cout<<"no propit no loss";
//         } 
//     return 0;
// }




#include <iostream>
using namespace std;
int main()
{

    int x=1;
   // cout<<" enter the first nummber ";
   // cin>>x;
    int y;
    cout<<" enter the last number ";
    cin>>y;
    while ( y%x==0)
    {
    cout<<" table of " << y;
    x++;
    }
    return 0;
}