//find the quardinate of given point
#include <iostream>
using namespace std;
int main()
{
    int x,y;
    cout<<"enter the x coordinate = ";
    cin>>x;
    cout<<"enter the y coordinate = ";
    cin>>y;
    cout<<" the point is ("<<x<<","<<y<<")"<<endl;
    if (x>0 && y>0)
    cout<<" in first quardinate  ";
    else if (x<0 and y>0)
    cout<<"in second quardinate ";
    else if (x<0 and y<0)
    cout<<" in third quardinate ";
    else if (x>0 and y<0)
    cout<<" in fourth quardinate ";
    // both coordinate are zero it is at origion
    else 
    cout<<" at origion ";
    return 0;
}