// #include <iostream>
// using namespace std;
//int main()
// {
//     char ch;
//     cout<<"\n time between 5:00 am to 11:59 am type M or m";
//     cout<<" \n time between 12:00 pm to 5:59 pm  type A or  a";
//     cout<<" \n time between 6:00 pm to 9:59 pm type E or  e ";
//     cout<<" \n time between to 10:00 pm to 4:59 am type N or n";
//     cout<<"\n Enter the character  ";
//     cin>>ch;
//     if ( ch=='m' || ch=='M')
//    { cout<<" morning ";
//    }
// else if ( ch== 'a'|| ch== 'A')
// {
//     cout<<" afternoon";
// }
// else if ( ch=='E' || ch=='e')
// {
//     cout<<" Evening ";
// }
// else if ( ch=='N' || ch=='n')
// {
//     cout<<" night ";
// }
// else 
// {
//     cout <<" enter the valid character ";
// }
// return 0;
// }




//{
// int h,m,s;
//     string f;
//     cout<<" enter the hours ";
//     cin>>h;
//     cout<<" enter the mint ";
//     cin>>m;
//     cout<<" enter the seconds ";
//     cin>>s;
//     cout <<" enter your format ";
//     cin>>f;
//     cout<<" current time "<<h<<" :"<<m<<" :"<<s<<" "<< f<<endl;
//     if ( h>=1 && h<=12 && m<=59 && (f=="am" || f=="pm"))
//     {
//           if ( (h>=5 && h<=11 ) && (m<=59)&& (f=="am"))
//           {
//             cout<<" morning ";
//           }
//           else if ( h==12 && m<=59 && f == "pm")
//           {
//             cout<<" morning ";
//           }
//           else if( h>=1&& h<=5 && m<=59 && f == "pm")
//           {
//             cout<<" Afternoon ";
//           }
//           else if ( h>=6 && h<=8 && m<=59 && f== "pm")
//           {
//             cout<<" evening ";
//           }
//           else {
//             cout<<" night ";
//           }
//     } 
//     else
//     {
//         cout<<" enter the correct time ";
//     }
//      return 0;     
    
// }



// {
//      int h,m;
//     string f;
//     cout<<" enter the hours = ";
//     cin>>h;
//     cout<<" enter the mint = ";
//     cin>>m;
//     cout <<" enter your format = ";
//     cin>>f;
//     cout<<" current time "<<h<<" :"<<m<<" :"<<f<<endl;
//     if ( h>=0 && h<=23 && m<=59 && (f=="am" || f=="pm"))
//     {
//           if ( (h>=5 && h<=11 ) && (m<=59)&& (f=="am"))
//           {
//             cout<<" morning ";
//           }
//           else if ( h==12 && m<=59 && f == "pm")
//           {
//             cout<<" morning ";
//           }
//           else if( h>=13&& h<=17 && m<=59 && f == "pm")
//           {
//             cout<<" Afternoon ";
//           }
//           else if ( h>=18 && h<=19 && m<=59 && f== "pm")
//           {
//             cout<<" evening ";
//           }
//           else if ( h>=20 && h<=23 && m<=59 && f=="pm") 
//           {
//             cout<<" night ";
//           }
//           else if ( h==0 && h<=1 && f=="am"){
//             cout<<" night ";
//           }
//           else if ( h>=1 && h<=4 && m<=59 && f==" am ") {
//             cout <<" night ";
//           }
//           else {
//             cout<<" enter the correct  format ";
//           }
//     } 
//     else
//     {
//         cout<<" put time in between 0 to hour and mint less than equal to 59 ";
//     }
//      return 0;     
// }




#include <iostream>
#include <chrono>
#include <ctime>

using namespace std;

int main() {
    auto now = chrono::system_clock::now();
    time_t now_time = chrono::system_clock::to_time_t(now);
    
    cout << "Current Date and Time: " << ctime(&now_time) << endl;

    return 0;
}




// #include <iostream>
// #include <ctime>

// using namespace std;

// int main() {
//     // Get current time
//     time_t now = time(0);

//     // Convert to local time
//     tm *ltm = localtime(&now);

//     // Print the current time in a readable format
//     cout << "Current time: "
//          << 1900 + ltm->tm_year << "-"
//          << 1 + ltm->tm_mon << "-"
//          << ltm->tm_mday << " "
//          << 1 + ltm->tm_hour << ":"
//          << 1 + ltm->tm_min << ":"
//          << 1 + ltm->tm_sec << endl;

//     return 0;
// }
