#include <iostream>
using namespace std;
int  fact (int x)
{
int f=1;
for (int i=1; i<=x; i++)
{
f *=i;
}
return f;
}
int ncr(int n, int r) 
{
     int p=fact(n);
    int c=fact(r);
    int u = fact(n-r);
   // cout<<" permutation "<< p/u;
  // cout<<" \n combination "<< p/(c*u)<<endl;
    
    return  p/(c*u);
}
int main ()
{
    int n;
    cout<<" Enter n ";
    cin>>n;
    for (int i=0; i<=n ;i++)
    {
        for (int j=0 ; j<=n-i ; j++)
        {
            cout <<" ";
        }
        for (int j=0 ; j<=i ; j++)
        {
            cout<<ncr(i,j) <<" ";
        }
        cout<<endl;
    }
    int i=0;
    // while (i<=n)
    do
    {
        for (int j=0 ; j<=n-i ; j++)
        {
            cout <<" ";
        }
        for (int j=0 ; j<=i ; j++)
        {
            cout<<ncr(i,j) <<" ";
        }
        cout<<endl;
        i++;
    } while (i<=n);
}  
//  out put of code in ths type;
//       1 
//      1 1 
//     1 2 1 
//    1 3 3 1 
//   1 4 6 4 1 
//  1 5 10 10 5 1 