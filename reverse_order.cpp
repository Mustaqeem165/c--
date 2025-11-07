//#include <iostream>
// using namespace std;
// int main()
// {
//     int x,a,b,c;
//     cout<<"enter 4 digit = ";
//     cin>>x;
//     a=x/1000;
//     x=x%1000;
//     b=x/100;
//     x=x%100;
//     c=x/10;
//     x=x%10;
// cout<<"reverse the order = "<<x<<c<<b<<a;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     long long n;
//     cout<<" Enter the number ";
//     cin>>n;
//     long long rev=0;
//     while(n!=0)
//     {
//         int ld;
//         ld=n%10;
//         rev*=10;
//         rev+=ld;
//         n=n/10;
//     }
//    cout<<" reverse "<<rev;
// }



#include <iostream>
#include <algorithm>  // For std::reverse
using namespace std;
void reversenum(string input)
{
    reverse(input.begin(), input.end());
    cout << "Reversed alphabet order: " << input << endl;

 }
int main() {
//    //string input = "abcdefghijklmnopqrstuvwxyz";
//     string input  =  "zyxwvutsrqponmlkjihgfedcba";
   string input;
  cout<<" Enter the input ";
  getline(cin,input);
//    //cin>>input;

//    // cout << "Original string: " << input << endl;

    // Use std::reverse to reverse the string
    //reverse(input.begin(), input.end());

    //cout << "Reversed alphabet order: " << input << endl;
    reversenum(input);
   return 0;
} 

