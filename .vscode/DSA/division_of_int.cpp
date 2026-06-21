#include <iostream>
#include <climits>
using namespace std;

class Solution {
public:
    int divide(int dividend, int divisor) {
        // Handle overflow case
        if (dividend == INT_MIN && divisor == -1) {
            return INT_MAX;
        }

        // Determine sign of result
        bool negative = (dividend < 0) ^ (divisor < 0);

        // Work with absolute values (use long long to avoid overflow)
        long long a = llabs((long long)dividend);
        long long b = llabs((long long)divisor);

        long long quotient = 0;

        while (a >= b) {
            long long temp = b, multiple = 1;
            while (a >= (temp << 1)) {
                temp <<= 1;
                multiple <<= 1;
            }
            a -= temp;
            quotient += multiple;
        }

        return negative ? -quotient : quotient;
    }
};

int main() {
    Solution sol;
    int x,y;
    cout<<"Enter dividend ";
    cin>>x;
    cout<<"enter divisor ";
    cin>>y;
    cout<<sol.divide(x,y)<<endl;
    cout << sol.divide(10, 3) << endl;    // Output: 3
    cout << sol.divide(7, -3) << endl;    // Output: -2
    cout << sol.divide(-2147483648, -1) << endl; // Output: 2147483647 (clamped)
    return 0;
}