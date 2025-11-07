//#include <iostream>
// using namespace std;
// int main()
// {
//     // int x=1;
//     // while( x<=10)
//     // {
//     //     cout<<x<<" ";
//     //     x++;
//     // }
//     int x=10;
//    // for ( ; x<=10 ;)
//    do
//    {
//         cout<<x<<" ";
//     x--;
//     }
//     while ( x>=1) ;
//     return 0;
// }



#include <iostream>
using namespace std;
int main()
{
    int i;
    cout<<"starting number ";
    cin>>i;
   int y;
   cout<<" Ending number ";
   cin>>y;
    while ( i<=y) 
    {
        cout<<" \n  "<<i<<" ASCII  "<<char( i);
        i++;
    }
    return 0;
}