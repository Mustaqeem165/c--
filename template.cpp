// #include<iostream>
// using namespace std;

// template <typename T>

// void displayData(T data) {
//     cout << "Data: " << data << endl;
// }

// int main() {
//     displayData<int>(42);
//     displayData<string>("Hello, World!");
//     displayData<double>(3.14);
//     return 0;
// }


#include <iostream>
using namespace std;
template <typename T>
class DataArray 
{
    private:
        T dataArray[3];
    
    public:
        void input(string type = "char") 
        {
            cout << "Enter values " << type<<" :" << endl;
            for (int i = 0; i < 3; ++i) 
            {
                cin >> dataArray[i];
            }
        }
    
        void display() const 
        {
            cout << "Array values:";
            for (int i = 0; i < 3; ++i) 
            {
                cout << " " << dataArray[i];
            }
            cout << endl;
        }
    };
int main() 
{
    DataArray<int> intArray;
    DataArray<char> charArray;

    intArray.input("int");
    charArray.input();

    intArray.display();
    charArray.display();

    return 0;
}
