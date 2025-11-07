#include<iostream>
 using namespace std;
 int main ()
{
    int x;
    short y=0;
    cout<<" enter the number = ";
    cin>>x;
       // y = sum of divisor
    int i=1;
    if ( x>0)
    {
        while ( i<=x/2) 
       {
        if ( x%i==0)
        
        {
            y=y+=i;
        }
        i++;
       }
        if( y==x)
        {
        cout<<x<<" is perfect number ";
        }
       
         else
        {
        cout<<x<<" not perfect number  ";
        }
    }  
         else
        {
        cout<<" \n put positive integer  ";
        }
       return 0;
}



// #include <iostream>
// using namespace std;
// int main()
// {
// int num,sum;
// int loop=1;
// cout<<"Enter a number= ";
// cin>>num;
// if(num>=0)
// {
// while(loop<=num/2)
// {
// if(num%loop==0)
// {
// sum+=loop;
// }
// loop++;
// }
// if(sum==num)
// {
// cout<<num<<" is a perfect number!";
// }
// else
// {
// cout<<num<<" is not a perfect number!";
// }
// }
// else
// {
// cout<<"\n Kindly enter a positive integer!"<<endl;
// }
// return 0;
// }