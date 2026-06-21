// #include <iostream>
//  using namespace std;

// int main()
// {
//     int a;
//     cout<<" enter the number = ";
//     cin>>a;
//     switch (a)
//     {
//         case 1:
//         cout<<" monday"<<endl;
//         break;
//         case 2:
//         cout<<" tuesday"<<endl;
//         break;
//          case 3:
//         cout<<" wednesday"<<endl;
//         break;
//          case 4:
//         cout<<" thursday"<<endl;
//         break;
//          case 5:
//         cout<<" friday"<<endl;
//         break;
//          case 6:
//         cout<<" saturday"<<endl;
//         break;
//          case 7:
//         cout<<" sunday"<<endl;
//         break;
//         default:
//         cout<<" invalid data: "<<endl;
//     }

// }

// count how many times pizza, burger and pasta select



#include <iostream>
using namespace std;
int main()
{
  int a;
  int pizzacount = 0, burgercount = 0, pastacount = 0, defaultcount = 0;
  int i = 1;
  while (i <= 15)
  {
    cout << "\n enter the number b/w 1 to 3 = ";
    cin >> a;
    switch (a)
    {
    case 1:
      cout << " pizza";
      pizzacount++;
      break;
    case 2:
      cout << " burger ";
      burgercount++;
      break;
    case 3:
      cout << " pasta ";
      pastacount++;
      break;
    default:
      cout << " enter the valid number ";
      defaultcount++;
      i--;
    }
    i++;
  }
  cout << " \n pizza  press " << pizzacount << " times \n ";
  cout << " \n burger  press " << burgercount << " times \n ";
  cout << " \n pasta  press " << pastacount << " times \n ";
  cout << " \n default  press " << defaultcount << " times \n ";
  return 0;
}