#include<iostream>
using namespace std;

void loader()
{   static int i = 1; 

    cout<<"  \n loader function ";
   cout<<i++;
}
void loader(int x)
{
    cout<<" \n seconnd loader function ";
}
void loader(float y,float z)
{
    cout<<"\n  third loader function ";
}
int main()
{
    loader();
    loader(2);
    loader(3,0);
    loader();
}