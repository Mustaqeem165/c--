#include<iostream>
#include<bitset>
using namespace std;
void printBinary(int n)
{
    cout<<bitset<8>(n)<<endl;
}
int main()
{
    long long a;
    cout<<" Enter the number ";
    cin>>a;
    int b=a;
    int x; // x is the number of bits
    cout<<"  Enter the number of bits ";
    cin>>x;
    a<<=x;  //bitwise shift <<= leftshift ->increase number           >>=  rightshift  -> decrease number 
    cout<<b<<" shift "<<x<<" bits: result is = " <<a<<" binary of result is = ";
    printBinary(a);
    return 0;
}