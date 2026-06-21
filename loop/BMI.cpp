#include <iostream>
using namespace std;

int main()
{
    double a, b, c;
    cout << "Enter the Weight (kg): ";
    cin >> a;
    cout << "Enter the Height (m): ";
    cin >> b;

    c = a / (b * b);
    cout << "BMI: " << c << endl;

    if (c < 18.5)
    {
        cout << "Underweight";
    }
    else if (c >= 18.5 && c <= 24.9)
    {
        cout << "Normal weight";
    }
    else if (c >= 25 && c <= 29.9)
    {
        cout << "Overweight";
    }
    else
    {
        cout << "Obese";
    }

    return 0;
}