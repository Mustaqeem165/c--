#include <iostream>
using namespace std;
class vector
{
public:
    int size;
    int capacity;
    int *arr;
    vector()
    { // default constructor
        size = 0;
        capacity = 0;
        arr = new int[1];
    }

    //                   value add function
    void add(int ele)
    {
        if (capacity == size)
        {
            capacity *= 2;
            int *arr2 = new int[capacity];
            for (int i = 0; i < size; i++)
            {
                arr2[i] = arr[i];
            }
            arr = arr2;
        }
        arr[size++] = ele;
    }
    //                 print the array value
    void print()
    {
        for (int i = 0; i < size; i++)
        {
            cout << " " << arr[i];
        }
        cout << endl;
    }
    //                  by geting the randomly array value
    int get(int idx)
    {
        if (size == 0)
        {
            cout << " Array is Empty " << endl;
        }
        if (size <= idx || idx <= 0)
        {
            cout << " invalid idx " << endl;
        }
        return arr[idx];
    }

    //            by remove array last value
    void remove()
    {
        if (size == 0)
        {
            cout << " Array is Empty " << endl;
        }
        size--;
    }
};

int main()
{
    vector v;
    cout << " size " << v.size << " capacity  " << v.capacity << endl;
    v.add(34);
    v.print();

    cout << " size " << v.size << " capacity  " << v.capacity << endl;
    v.add(8);
    v.print();
    cout << " size " << v.size << " capacity  " << v.capacity << endl;
    v.add(4);
    v.print();
    cout << " size " << v.size << " capacity  " << v.capacity << endl;

    v.remove();
    cout << " size " << v.size << " capacity  " << v.capacity << endl;

    v.print();
}