// #include<iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cout <<" enter the number = ";
//     cin>>n;
//     for ( int x=2; x<=n/2; x++)
//     if ( n%x==0)
//     {cout<<"composite ";
//     break;}
//     return 0;





// #include<iostream>
// using namespace std;
// int main()
// {
//         int n;
//        cout <<" enter the number = ";
//     cin>>n;
//     for ( int x=2; x<=n/2; x++){
//     if ( n%x==0)
//     {cout<<"composite ";
//         break;
//     }
// }
//    return 0;
// }





//    #include<iostream>
//    using namespace std;
//    int main()
//    {
//use of bool
// int n;
//     cout <<" enter the number = ";
//     cin>>n;
//     bool flag = true;
//     for ( int x=2; x<=n/2; x++)
//     {
//         if ( n%x==0){
//         flag = true;
//         break;
//     }
//     }
//     //if (x==1) cout<<" neither prime not composite";
//     if (flag == true)
//       cout<<" composite" ;
//       else
//        cout<<" prime ";
    
//     return 0;
// }





// #include<iostream>
// using namespace std;
// int main()
// {
//  int n;
//  cout<<" Enter the number ";
//  cin>>n;
//  int x;
//  while ( x<=(n/2))
//   {
//     if ( n%x==0)
//     {
//     cout<<" composite ";
//     break;
//     }
//     else {
//         cout<<" prime ";
//     }
//     x++;
//   }
// }






// #include <iostream>
// using namespace std;

// // Function to check if a number is prime
// bool isPrime(int num) {
//     if (num <= 1) {
//         return false;  // 0 and 1 are not prime numbers
//     }
//     for (int i = 2; i * i <= num; i++) {
//         if (num % i == 0) {
//             return false;  // If divisible, not a prime number
//         }
//     }
//     return true;  // Prime if no divisors other than 1 and itself
// }

// // Function to check if a number is composite
// bool isComposite(int num) {
//     return num > 1 && !isPrime(num);  // If num is greater than 1 and not prime, it's composite
// }

// int main() {
//     int num;
//     cout << "Enter a number: ";
//     cin >> num;

//     if (isPrime(num)) {
//         cout << num << " is a prime number." << endl;
//     }
//     else if (isComposite(num)) {
//         cout << num << " is a composite number." << endl;
//     }
//     else {
//         cout << num << " is neither prime nor composite." << endl;  // For 0 and 1
//     }

//     return 0;
// }





// #include<iostream>
// using namespace std;

// int main()
// {
//     int n;
//     cout << "Enter the number: ";
//     cin >> n;

//     if (n <= 1) {
//         cout << "Neither prime nor composite" << endl;
//         return 0;
//     }

//     bool isComposite ;

//     for (int x = 2; x <= n / 2; x++) {
//         if (n % x == 0) {
//             isComposite = true;
//             break;  // Exit the loop if a divisor is found
//         }
//     }

//     if (isComposite) {
//         cout << "Composite" << endl;
//     } else {
//         cout << "Prime" << endl;
//     }

//     return 0;
// }





// #include<iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cout << "Enter the number: ";
//     cin >> n;
//     if (n <= 1) {
//         cout << "Neither prime nor composite" << endl;
//         return 0;
//     }
//     int prime=0;
//     for (int x = 2; x <= n / 2; x++) {
//         if (n % x == 0) {
//             cout<<x<<" ";
//            prime++;
//         }
//     }
//     if (prime!=0) {
//         cout << "Composite" << endl;
//     } else {
//         cout << "Prime" << endl;
//     }
//     return 0;
// }

// sieve of eratosthenes

#include <iostream>
#include <vector>
#include <climits>
using namespace std;

class Solution {
public:
    int countPrimes(int n) {
        if (n <= 2) return 0; 

        vector<bool> isprime(n, true);
        isprime[0] = isprime[1] = false;

        int count = 0;
        for (int i = 2; i < n; i++) {
            if (isprime[i]) {
                count++;
                if ((long long)i * i < n) {
                    for (int j = i * i; j < n; j += i) {
                        isprime[j] = false;
                    }
                }
            }
        }
        return count;
    }
};

int main() {
    Solution sol;
    int n ;
    cout<<"enter n";
    cin>>n;
    cout << "Number of primes between 2 and " << n << ": " 
         << sol.countPrimes(n) << endl;
    return 0;
}