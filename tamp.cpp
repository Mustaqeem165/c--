#include<iostream>
using namespace std;
int main()
{
    string a;
    char temp;
   cout<<" enter the word = ";
   getline(cin, a);
      // a= "must aqem";
      // cin>>a;
      temp = a [0];
    a[0] = a [8];
    a[8] = temp;

    temp = a[1];
    a[1] = a[7];
    a[7] = temp;

    temp = a[2];
    a[2] = a[6];
    a[6] = temp;

    temp = a[3];
    a[3] = a[5];
    a[5] = temp;
    cout<<"reverse order "<<a<<endl;
    cout<<a;
    string b;
    cout<<" enter the 2nd word ";
    getline( cin,b);
    temp = b [0];
    b[0] = b [8];
    b[8] = temp;

    temp = b[1];
    b[1] = b[7];
    b[7] = temp;

    temp = b[2];
    b[2] = b[6];
    b[6] = temp;

    temp = b[3];
    b[3] = b[5];
    b[5] = temp;
    cout<<" reverse order "<<b<<endl;
}