#include <iostream>
using namespace std;

int main()
{
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Bitwise AND: " << (a & b) << endl;
    cout << "Bitwise OR: " << (a | b) << endl;
    cout << "Bitwise XOR: " << (a ^ b) << endl;
    cout << "Bitwise NOT of a: " << (~a) << endl;
    cout << "Bitwise NOT of b: " << (~b) << endl;
    cout << "Left shift a by 1: " << (a << 1) << endl;
    cout << "Right shift a by 1: " << (a >> 1) << endl;

    cout <<"(10 % 3 * 4) = "<< (10 % 3 * 4) << endl;
    return 0;
}