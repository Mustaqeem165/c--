// #include <iostream>
// #include <vector>
// using namespace std;
// int main(){
//     int n=5;
//     vector<int> vec;
//     for (int i =1; i<=n; i++){
//         vec.push_back(i);
//     }

//     // int vec[] = {1,2,3,4,5};

//     for (int st =0; st<n; st++){
//         for (int end = st; end < n; end++){
//             for (int k = st; k <= end; k++){
//                 cout<< vec[k];
//             }
//            cout<<vec" ";
//         }
//          cout<<endl;
//     }
// }

// Print all subarray sums and find the maximum subarray sum

// #include <iostream>
// #include <vector>
// #include <climits> // <-- Required for INT_MIN

// using namespace std;

// int main()
// {
//     int n = 5;

//     vector<int> vec;
//     for (int i = 1; i <= n; i++)
//     {
//         vec.push_back(i);
//     }

//     int max_sum = INT_MIN;
//     for (int st = 0; st < n; st++)
//     {
//         int curr_sum = 0;
//         for (int end = st; end < n; end++)
//         {
//             curr_sum += vec[end];
//             cout << curr_sum << " ";
//             max_sum = max(max_sum, curr_sum);
//         }
//         cout << endl;
//     }
//     cout << "Maximum Subarray Sum: " << max_sum << endl;
// }

// kadane's algorithm
#include <iostream>
#include <vector>
#include <climits> // <-- Required for INT_MIN
using namespace std;
int main()
{
    int n = 5;

    vector<int> vec;
    for (int i = 1; i <= n; i++)
    {
        vec.push_back(i);
    }

    int max_sum = INT_MIN;
    int curr_sum = 0;

    for (int i = 0; i < n; i++)
    {
        curr_sum += vec[i];
        if (curr_sum > max_sum)
        {
            max_sum = curr_sum;
        }
        if (curr_sum < 0)
        {
            curr_sum = 0;
        }
    }

    cout << "Maximum Subarray Sum: " << max_sum << endl;
}