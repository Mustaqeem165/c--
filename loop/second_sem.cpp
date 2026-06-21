#include <iostream>
using namespace std;

int main() {
    int size ;
    cout<<"enter the size of array: ";
    cin>>size;
    int *Pointer = new int[size]; // array without name 
    cout<<"elemnts of array "<<endl;
    for (int i = 0; i < size; i++) {
        cout << "Element " << i + 1 << ": ";
        cin >> *(Pointer + i);
    }

    cout << "Print All Elements Of Array:" << endl;
    for (int j = 0; j < size; j++) {
        cout << *(Pointer + j) << " ";
    }

    delete [] Pointer; 
    return 0;
}