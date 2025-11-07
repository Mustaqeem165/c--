#include <iostream>
using namespace std;
int main()
{
    int  a;
    cout<<"\n Equilateral triangle " ;
    cout<<" \n Isosceles triangle ";
    cout<<" \n saclene triangle ";
    cout<<" \n invalid  triangle ";
    cout<<"\n Enter the triangle number  ";
    cin>>a;
    switch (a)
    {
        case 1:
        cout<<" Equilateral triangle: The participate is equally flexible on both side. ";
        break;
        case 2:
        cout<<" Isosceles triangle: The participate has one side that is more flexible than the other.";
        break;
        case 3:
        cout <<" saclene triangle: The participate has completely different flexibility on both sides.";
        break;
        case 4:
        cout<<" Invalid triangle: If the participate the misaligned and cannot form a valid pose.";
        break;
        default:
        cout<<" Enter the valid number of triangle ";
    }
return 0;
    }