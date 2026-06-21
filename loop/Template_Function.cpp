#include <iostream>
using namespace std;

// Template function to return maximum of two values
template <typename T>
T mymax(T x, T y)
{
    return (x > y) ? x : y;
}

int main()
{

    // Using mymax To find max of int, double and char
    cout << "Max of 3 and 7 is: " << mymax<int>(3, 7) << endl;
    cout << "Max of 3.5 and 7.5 is :" << mymax<double>(3.5, 7.5) << endl;
    cout << "Max of 'z' and 'e' is: " << mymax<char>('z', 'e') << endl;

    return 0;
}