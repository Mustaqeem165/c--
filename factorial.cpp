// find the factorial of number
//#include<iostream>
// using namespace std;
// int main()
// {
//     int x,factorial=1;
//     cout<<" Enter the number = ";
//     cin>>x;
//     while ( x>1)
//     {
//         factorial *=x;
//         x--;
//     }
//     cout<<" factorial of number: "<< factorial;
//     return 0;
//}




//FInd the combination and permutation :
// #include <iostream>
// using namespace std;

// int main() 
// {
    
//     int n,r;
//     cout <<" Enter the value of n ";
//     cin>>n;
//     cout<<" Enter the value of r ";
//     cin>>r;
//     //cout<<u;
//    if (n<0  || r<0 || r>n )
//     {
//         cout<<" invalid input ; Enter the valid data : ";
//     }
//     else {
//        // int i=1;
//      int p=1;
//     //while ( i<=n)
//     for (int i=1; i<=n; i++)
//     {
//         p*=i;
//     }
//     //int i=1;
//     int c=1;
//     //while (r>1)
//     for (int i=1; i<=r; i++)
//     {
//         c*=i;
//      }
//    // int i=1;
//    int u=1;
//    // while (i<=(n-r))
//    for (int i=1; i<=(n-r); i++)
//     {
//         u *=i;
//     }
//     cout<<" permutation "<< p/u;
//    cout<<" \n combination "<< p/(c*u)<<endl;
//     }
//     return 0;
// }




// // Determined the sum of 1 to given number 
#include <iostream>
using namespace std;

int main() {
    int sum = 0, i = 1;
    int y;
    cout<<" put the number ";
    cin>>y;
    while(i <= y) {
        sum += i;
        i++;
    }
    cout << "Sum: " << sum << endl;
    return 0;
}




// #include <iostream>
// using namespace std;
// int  fact (int x)
// {
// int f=1;
// for (int i=1; i<=x; i++)
// {
// f *=i;
// }
// return f;
// }
// int main() 
// {
    
//     int n,r;
//     cout <<" Enter the value of n ";
//     cin>>n;
//     cout<<" Enter the value of r ";
//     cin>>r;
//      if (n<0  || r<0 || r>n )
//     {
//         cout<<" invalid input ; Enter the valid data : ";
//     }
//     else {
//      int p=fact(n);
//     int c=fact(r);
//     int u = fact(n-r);
//     cout<<" permutation "<< p/u;
//    cout<<" \n combination "<< p/(c*u)<<endl;
//     }
//     return 0;
// }
