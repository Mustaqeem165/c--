// #include<iostream>
// using namespace std;
// int main()
// {
//     long long n;
//     cout << "Enter the number: ";
//     cin >> n;
//      long count=0;
//     while( n!=0)
//     {
//         n=n/10;
//         count++;
//     }
//     cout<<" digit is "<<count ;
// }




#include<iostream>
#include <string>
using namespace std;
int main()
{

    string n;
    cout << "Enter the words  : ";
    getline(cin,n);
    cout<<" digit is "<<n.size() <<" capacity "<<n.capacity();

}





// #include<iostream>
// using namespace std;

// int main()
// {
//     int n;
//     cout << "Enter the number: ";
//     cin >> n;
//     int sum=0;
//     while( n!=0)
//     {
//         int ld;
//         ld=n%10;
//         n=n/10;
    
//         sum+=ld;
//     }
//     cout<<" sum is "<<sum ;
// }


// for number 
// cout<<(int)(log10(n) +1)<<endl;


// #include<iostream>
// using namespace std;

// int main()
// {
//     int n;
//     cout << "Enter the number: ";
//     cin >> n;
//     int sum=0;
//     while( n!=0)
//     {
//         int ld;
//         ld=n%10;
//          n=n/10;
//     if ( ld%2==0)
//     {
//         sum+=ld;
//     }
//     }
//     cout<<" sum is "<<sum ;
// }





// #include<iostream>
// using namespace std;

// int main()
// {
//     int n;
//     cout << "Enter the number: ";
//     cin >> n;
//     int r=0;
//     int sum=0;
//     while( n!=0)
//     {
//         int ld;
//         ld=n%10;
//         r*=10;
//         r+=ld; ;
//         sum+=ld;
//          n=n/10;
//     }
//     cout<<" reverse is "<<r ;
//     cout<<" \n sum is "<<sum;
// }




// #include<iostream>
// using namespace std;

// int main()
// {
//     int n;
//     cout << "Enter the number: ";
//     cin >> n;
//     int i=1;
//     // int product =1;
//     while( i<=n)
//     {
//         int j=i;
//         int product =1;
//     while ( j>1)
//     {
//         product *=j;
//         j--;
//     }
//     cout<<i<<" factorial is "<<product<<"\n";
//     i++;
// }
//     return 0;
// }



//Armstrong number is the number which have all digit cube sum is itself 