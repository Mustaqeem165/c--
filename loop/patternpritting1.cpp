//#include <iostream>
//using namespace std;
// int main()
// {
//     int n,m;
//     cout<<" Enter the number of column ";
//     cin>>n;
//     cout<<" Enter the number of rows ";
//     cin>>m;
//   //  for (int i=1; i<=m; i++)
//   int i=1;
//   while (i<=m)
//     {
//         for ( int j=1 ; j<=n; j++)
//         {
//             cout<<" * ";
//         }
//         cout<<endl;
//         i++;
//     }
//     return 0;

// }





// #include <iostream>
// using namespace std;
// int main()
// {
//     int n,m;
//     cout<<" Enter the number of column ";
//     cin>>n;
//     cout<<" Enter the number of rows ";
//     cin>>m;
//   //  for (int i=1; i<=m; i++)
//   int i=1;
//   while (i<=m)
//     {
//         for ( int j=1 ; j<=n; j++)
//         {
//             cout<<i;
//         }
//         cout<<endl;
//         i++;
//     }
//     return 0;

// }



// #include <iostream>
// using namespace std;
// int main()
// {
//     int n,m;
//     cout<<" Enter the number of column ";
//     cin>>n;
//     cout<<" Enter the number of rows ";
//     cin>>m;
//   //  for (int i=1; i<=m; i++)
//   int i=1;
//   while (i<=m)
//     {
//         for ( int j=1 ; j<=n; j++)
//         {
//             cout<< char(j+64);
//         }
//         cout<<endl;
//         i++;
//     }
//     return 0;

// }



// // trangle 
// #include <iostream>
// using namespace std;
// int main()
// {
//     int n,m;
//     cout<<" Enter the number of column ";
//     cin>>n;
//     cout<<" Enter the number of rows ";
//     cin>>m;
//   //  for (int i=1; i<=m; i++)
//   int i=1;
//   while (i<=m)
//   {
//         for ( int j=1 ; j<=n+1-i; j++)     /// for flap triangle 
//         {
//             //cout<< char(j+64);
//             cout<<2*j-1;
//         }
//         cout<<endl;
//         i++;
//     }
//     return 0;

// }




// #include <iostream>
// using namespace std;
// int main()
// {
//     int n,m;
//     cout<<" Enter the number of column ";
//     cin>>n;
//     cout<<" Enter the number of rows ";
//     cin>>m;
//   //  for (int i=1; i<=m; i++)
//   int i=1;
//   while (i<=m)
//     {
//         for ( int j=1 ; j<=i; j++)     
//         {
//             if (i%2!=0)
//             {
//                 cout<<j;
//             }
//             else {
//                 cout<<char(j+64);
//             }
//         }
//         cout<<endl;
//         i++;
//     }
//     return 0;
// }



// #include <iostream>
// using namespace std;
// int main()
// {
//     int n,m;
//     cout<<" Enter the number of column ";
//     cin>>n;
//     cout<<" Enter the number of rows ";
//     cin>>m;
//   //  for (int i=1; i<=m; i++)
//   int a=1;
//   int i=1;
//   while (i<=m)
//   { 
//         for ( int j=1 ; j<=i; j++)     /// for flap triangle 
//         {
//             //cout<< char(j+64);
//             cout<<a <<" ";
//             a++;
//         }
//         cout<<endl;
//         i++;
//     }
//     return 0;

// }



// #include <iostream>
// using namespace std;
// int main()
// {
//     int n,m;
//     cout<<" Enter the number of column ";
//     cin>>n;
//     cout<<" Enter the number of rows ";
//     cin>>m;
//   //  for (int i=1; i<=m; i++)
//   int i=1;
//   while (i<=m)
//     {
//         int a=1;
//         for ( int j=1 ; j<=i; j++)     
//         {
//             if ((i+j)%2==0)
//             {
//                 cout<<a;
//             }
//             else {
//                 cout<<a-1;
//             }
//         }
//         cout<<endl;
//         i++;
//     }
//     return 0;
// }



// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cout<<" Enter the number of column and rows ";
//     cin>>n;
//   //  for (int i=1; i<=m; i++)
//   int i=1;
  
//   while (i<=n)
//     {
//          int x= (n/2)+1;
//         for ( int j=1 ; j<=n; j++)     
//         {
//             if (i==x || j==x)
//             {
//                 cout<<" * ";
//             }
//             else {
//                 cout<<" # ";
//             }
//         }
//         cout<<endl;
//         i++;
//     }
//     return 0;
// }


//  #include <iostream>
// using namespace std;
// int main()
// {
//     int n,m;
//     cout<<" Enter the number of column ";
//     cin>>n;
//     cout<<" Enter the number of rows ";
//     cin>>m;
//     int a=1;
//    // int ld=n;
//   for (int i=1; i<=m; i++)
//   //int i=1;
//  // while (i<=m)
//     {
//         for ( int j=1 ; j<=n; j++)     
//         {
//             if ((i==a || j==a)  || (i==m || j==n+2))
//             {
//                 cout<<" * ";
//             }
//         }
//         cout<<endl;
//        // i++;
//     }
//     return 0;
// }




// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cout<<" Enter the number of column and rows ";
//     cin>>n;
//   //  for (int i=1; i<=m; i++)
//   int i=1;
  
//   while (i<=n)
//     {
//         // int x= (n/2)+1;
//         for ( int j=1 ; j<=i; j++)     
//         {
//             if ((i+j)%2==0)
//             {
//                 cout<<" * ";
//             }
//             // else {
//             //     cout<<" # ";
//             // }
//         }
//         cout<<endl;
//         i++;
//     }
//     return 0;
// }



// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cout<<" Enter the number of column and rows ";
//     cin>>n;
//   //  for (int i=1; i<=m; i++)
//   int i=1;
  
//   while (i<=n)
//     {
//         // int x= (n/2)+1;
//         for ( int j=1 ; j<=n-i; j++)     
//         {
//             cout<<" $ ";
//         }
//         for ( int j=1 ; j<=i; j++)     
//         {
//             cout<<" * ";
//         }
//         cout<<endl;
//         i++;
//     }
//     return 0;
// }







// #include <iostream>
// using namespace std;
// int main()
// {
//    int i=1, j=1;
//    do
//   { 
//     j=1;
//     do
//         {
//             cout <<" * ";
//             j++;
//         } while (j<=i); 
//         cout<<endl;
//         i++;
//     } while (i<=5);
//     return 0;
// }


// diamond shape

// #include <iostream> 
// using namespace std; 
// int main() { 
//     int h; 
//     cout << "Enter height of the top half (h > 0): "; 
//     cin >> h; 
//     if (h <= 0) { 
//         cout << "Invalid input. Height must be greater than 0." << endl; 
//         return 1; 
//     } 
//     for (int i = 1; i <= h; i++) { 
//         for (int space = 1; space <= h - i; space++) { 
//             cout << " "; 
//         } 
//         for (int star = 1; star <= 2 * i - 1; star++) { 
//             cout << "*"; 
//         } 
//         cout << endl; 
//     } 
//     for (int i = h - 1; i >= 1; i--) { 
//         for (int space = 1; space <= h - i; space++) { 
//             cout << " "; 
//         } 
//         for (int star = 1; star <= 2 * i - 1; star++) { 
//             cout << "*"; 
//         } 
// cout << endl; 
// } 
// return 0; 
// }


// hole triangle 

#include <iostream> 
using namespace std; 
int main() { 
    int w, h; 
    cout << "Enter width (w > 2): "; 
    cin >> w; 
    cout << "Enter height (h > 2): "; 
    cin >> h; 
    if (w <= 2 || h <= 2) { 
        cout << "Width and height must both be greater than 2." << endl; 
        return 1; 
    } 
    for (int i = 1; i <= h; i++) { 
        for (int j = 1; j <= w; j++) { 
            if (i == 1 || i == h || j == 1 || j == w) { 
                cout << "*"; 
            } else { 
                cout << " "; 
            } 
        } 
        cout << endl;  
    } 
    return 0; 
} 