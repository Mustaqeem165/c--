// #include <iostream>
// using namespace std;
// int main()
// {
//     int a,b;
//     //a is number b is result
//     cout<<" enter the 4 digit number ";
//     cin>>a;
//     if ( a>=1000 && a<=9999)
//    {
//     int k = a/1000;
//     int l= (a/100)%10;
//     int m= (a/10) %10;
//     int n= a%10;
//     (k == 9) ? k =0: k++;
//     (l==9) ? l=0: l++;
//     ( m==9) ? m=0: m++;
//     (n==9) ? n=0: n++;
//     b= k*1000 + l*100 + m*10 + n;
//     cout<<" result of incrementing of all digit is "<<b;
//      }
//     else {
//     cout<<" invalid number ";
//    }
//       return 0;
// }



// #include <iostream>
// using namespace std;

// int main() {
//     int a, b;
//     // a is number, b is result
//     cout << "Enter the 4-digit number: ";
//     cin >> a;

//     if (a >= 1000 && a <= 9999) {
//         int k = (a / 1000 == 9) ? 0 : (a / 1000 + 1);
//         int l = ((a / 100) % 10 == 9) ? 0 : ((a / 100) % 10 + 1);
//         int m = ((a / 10) % 10 == 9) ? 0 : ((a / 10) % 10 + 1);
//         int n = (a % 10 == 9) ? 0 : (a % 10 + 1);

//         b = k * 1000 + l * 100 + m * 10 + n;
//         cout << "Result of incrementing all digits: " << b;
//     } else {
//         cout << "Invalid number!";
//     }

//     return 0;
// }



#include <iostream>
#include <string>

using namespace std;

string incrementDigits(const string& input) {
    string result = input;
    
    for (int i = 0; i < result.length(); i++) {
        if (isdigit(result[i])) {
            // Increment the digit
            result[i] = ((result[i] -'0' + 1) % 10) + '0';
        }
    }

    return result;
}

int main() {
    string number;
    
    cout << "Enter the number: ";
    cin >> number;

    string incrementedNumber = incrementDigits(number);
    cout << "Incremented number: " << incrementedNumber << endl;

    return 0;
}
