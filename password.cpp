#include <iostream>
using namespace std;
int main()
{
   // while ( true )
   {
    string oldpassword ,newpassword;
    //put the password at least 8 characters
    cout<<" \n enter the old password ";
    cin>>oldpassword;
    //getline(cin, oldpassword);
    //cout<<" enter the new password ";
   // cin>>newpassword;
    if (oldpassword == "abcd1234")
    {
        cout << "If you want to change your password type y (yes) or n (no): ";
        char a;
        cin >> a;
        if (a == 'y' || a == 'Y') {
            cout << " enter your new password = ";
            cin >> newpassword;
            // getline(cin, newpassword);
            if (newpassword.length() >= 8) {
                cout << " your password is strong. ";
            } else {
                cout << " your password is too short. use at least 8 characters.";
            }
        } else {
            cout << " \n thank you ";
        }
    }
    if ( oldpassword != "abcd1234")
    {
        cout<<" forgetten the password ";
        cout <<" \n if you forget yours password tab yes  ";
        char ch ;
        cin>>ch;
       if( ch == 'y')
       {
           cout<<"\n"<<"enter the newpassword = ";
           cin>>newpassword;
           //  getline (cin, newpassword);
           if ( newpassword.length() >=8)
           {
        cout<<" your password is strong. ";
    }
    else
    {
        cout<<" \n your password is too short. use at least 8 characters.";
    }
    }
    else
    {
        cout<<" \n thank you ";
    }
   }

       }
        return 0;
}