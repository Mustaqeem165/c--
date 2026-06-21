// #include <iostream>
//  using namespace std;
//  int main()
//  {
//      int x,a,b,c;
//      cout<<"enter 4 digit = ";
//      cin>>x;
//      a=x/1000;
//      x=x%1000;
//      b=x/100;
//      x=x%100;
//      c=x/10;
//      x=x%10;
//  cout<<"reverse the order = "<<x<<c<<b<<a;
//      return 0;
//  }

// #include <iostream>
// using namespace std;
// int main()
// {
//     long long n;
//     cout<<" Enter the number ";
//     cin>>n;
//     long long rev=0;
//     while(n!=0)
//     {
//         int ld;
//         ld=n%10;
//         rev*=10;
//         rev+=ld;
//         n=n/10;
//     }
//    cout<<" reverse "<<rev;
// }

// #include <iostream>
// #include <algorithm> // For std::reverse
// using namespace std;
// void reverse_num(string input)
// {
//   reverse(input.begin(), input.end());
//   cout << "Reversed alphabet order: " << input << endl;
// }
// int main()
// {
//   // string input = "abcdefghijklmnopqrstuvwxyz";
//   //     string input  =  "zyxwvutsrqponmlkjihgfedcba";
//   string input;
//   cout << " Enter the input ";
//   getline(cin, input);

//   // cin>>input;
//   //  cout << "Original string: " << input << endl;

//   // Use std::reverse to reverse the string
//   // reverse(input.begin(), input.end());

//   // cout << "Reversed alphabet order: " << input << endl;
//   reverse_num(input);
//   return 0;
// }

// #include <iostream>
// #include <vector>
// using namespace std;

// int* reverse_arr(int arr[], int size)
// {
//     int* rev = new int[size];
    
//     for (int i = 0; i < size; i++)
//     {
//         rev[i] = arr[size - 1 - i];
//     }
    
//     return rev;  
// }

// int main()
// {
//     vector<int> arr = {1, 2, 3, 4, 5};
    
//     int size = arr.size();

//     int* reversed = reverse_arr(arr.data(), size);  

//     cout << "Reversed array: ";
//     for (int i = 0; i < size; i++)
//     {
//         cout << reversed[i] << " ";
//     }
//     cout << endl;

//     delete[] reversed;  
//     for (int i = 0; i < size; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     return 0;
// }


// #include <iostream>
// using namespace std;
 
// void reverse(int arr[], int size) {
//     int i = 0;
//     while (i < size / 2) {
//         swap(arr[i], arr[size - 1 - i]);
//         i++;
//     }
// }

// int main() {
//     int arr[] = {1, 2, 3, 4, 5};
//     int size = sizeof(arr) / sizeof(arr[0]);

//     cout << "Original array: ";
//     for (int i = 0; i < size; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;

//     reverse(arr, size);

//     cout << "Reversed array: ";
//     for (int i = 0; i < size; i++) 
//     {
//         cout << arr[i] << " ";
//     }
//     cout << endl;

//     return 0;
// }



// reverse string as ( what is your name) ----> ( name your is what ) 
#include<iostream>
#include<algorithm>
using namespace std;

class Solution {
public:
    string reverseWords(string s) {
        // 1. Reverse the entire string
        reverse(s.begin(), s.end());
        
        string ans = "";
        int n = s.size();
        int i = 0;

        while (i < n) {
            // Skip leading spaces for the current word
            while (i < n && s[i] == ' ') i++;
            if (i >= n) break; // Reached the end

            string word = "";
            // Find the end of the word
            while (i < n && s[i] != ' ') {
                word += s[i];
                i++;
            }

            // 2. Reverse the word back to its original order
            reverse(word.begin(), word.end());

            // 3. Append to result with a space
            if (ans.length() > 0) ans += " ";
            ans += word;
        }
        
        return ans;
    }
};
int main(){
    Solution s;
    string x;
    cout<<"enter string: ";
    getline(cin,x);
    string reverse = s.reverseWords(x);
    cout<<"\n reverse string s: "<<reverse;
}