#include <iostream>
using namespace std;
int main()
{
    double a,b,c;
    cout<<" Enter the Weight ";
    cin>>a;
    cout<<" enter the height "; //Enter the height in meter 
    cin>>b;
     c= a / (b*b);
cout<<" BMI "<<c<< endl;
if ( c<18.5)
{
    cout<<" underweight ";
}
else if (18.5<=c<=24.9)
{
    cout<<" normal weight ";
}
else if ( 25<=c<= 29.9)
{
    cout<<" over weight ";
}
else
{
    cout<<" obse ";
}
return 0;
}