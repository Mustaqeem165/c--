#include <iostream>
#include <vector>
using namespace std;
int converttobinary(int a)
{
    int binary = 0;

    if (a == 0)
    {
        return 0;
    }

    else
    {
        vector<int> bits;
        while (a > 0)
        {
            bits.push_back(a % 2);
            a = a / 2;
        }
        cout << "Binary is = ";
        for (int i = bits.size() - 1; i >= 0; i--)
        {
            binary = binary * 10 + bits[i];
        }
    }
    return binary;
}
int binarytodecimal (int b){
    int decimal = 0, power = 1;
    while (b > 0) {
        int lastDigit = b % 10;
        decimal += lastDigit * power;
        power *= 2;
        b /= 10;
    }
    return decimal;
}
int main()
{
    int a;
    cout << "Enter the number: ";
    cin >> a;

    int binary = converttobinary(a);
    cout << "Binary is: " << binary << endl;

    int decimal = binarytodecimal(binary);
    cout << "Decimal is: " << decimal << endl;
    return 0;
}

// #include <iostream>
// using namespace std;

// int decimaltobinary(int n) {
//     int  pow = 1 , binary = 0;
//     while (n > 0) {
//         int binarynum = n % 2;
//         n = n / 2;
//         binary += binarynum * pow;
//         pow *= 10;
//     }
//     return binary;
// }
// int main() {
//     int n;
//     cout << "enter a decimal number: ";
//     cin >> n;
//     int binary = decimaltobinary(n);
//     cout << "binary representation: " << binary << endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int binarySearch(int arr[], int size, int target)
// {
//     int left = 0, right = size - 1;

//     while (left <= right)
//     {
//         int mid = left + (right - left) / 2;

//         if (arr[mid] == target)
//             return mid; // Found
//         else if (arr[mid] < target)
//             left = mid + 1; // Search right half
//         else
//             right = mid - 1; // Search left half
//     }

//     return -1; // Not found
// }

// int main()
// {
//     int arr[] = {2, 4, 6, 8, 10, 12, 14};
//     int size = sizeof(arr) / sizeof(arr[0]);
//     int target = 10;

//     int result = binarySearch(arr, size, target);

//     if (result != -1)
//         cout << "Element found at index " << result << endl;
//     else
//         cout << "Element not found" << endl;

//     return 0;
// }