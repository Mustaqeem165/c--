#include <iostream>
using namespace std;
int main()
// {
//     int a;
//     cout<<"enter the obtain number = ";
//     cin>>a;
//     if (a>=81)
//     cout<<" excellent ";
//     else if (a>=61)
//     cout<<"good";
//     else if (a>=41)
//     cout<<" Average";
//     else
//     cout<<" fail ";
//     return 0;

// }
{
    int marks;
    cout<<" Enter the obtain marks = ";
    cin>>marks;
    if ( marks >=70&& marks <=100)
    {
        if ( marks < 80 ){
        cout<<" Grade C";
        }
        else if ( marks>=80 && marks < 90){
        cout<<" Grade B";
        }
        else {
        cout<<" Grade A ";
        }
    }
    else {
        cout <<" Fail";
    }

}