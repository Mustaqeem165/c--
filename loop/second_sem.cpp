#include <iostream>
using namespace std;

int main() {
    int size = 5;
    int *Pointer = new int[size];

    for (int i = 0; i < size; i++) {
        cout << "Element " << i + 1 << ": ";
        cin >> *(Pointer + i);
    }

    cout << "Print All Elements Of Array:" << endl;
    for (int j = 0; j < size; j++) {
        cout << *(Pointer + j) << " ";
    }

    delete [] Pointer; // Correct memory deallocation
    return 0;
}