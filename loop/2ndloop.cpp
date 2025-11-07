#include <iostream>
using namespace std;
int main()
{
    //    //table of 19
    //    for (int x= 19; x<=190; x=x+19)
    //    cout<<x<<" ";
    //    return 0;
    //
    int x, i = 1;
    cout << " table of = ";
    cin >> x;
    // cout<<" table of number less than = ";
    // cin>>n;
    // for (int i=x; i<=n; i+=x)
    // if (i%x==0)
    while (i <= 10)
    {
        cout << x << " x " << i << " = " << x * i << endl;
        i++;
    }
    return 0;
}

