#include <iostream>
using namespace std;

class vector
{
public:
    int size;
    int capacity;
    int *arr;

    vector()
    {
        size = 0;
        capacity = 1;
        arr = new int[capacity];
    }

    ~vector()
    {
        delete[] arr;
    }

    void add (int ele)
    {
        if (capacity == size)
        {
            capacity *= 2;

            int *arr2 = new int[capacity];

            for (int i = 0; i < size; i++)
            {
                arr2[i] = arr[i];
            }

            delete[] arr;
            arr = arr2;
        }

        arr[size++] = ele;
    }

    void print()
    {
        for (int i = 0; i < size; i++)
        {
            cout << " " << arr[i];
        }
        cout << endl;
    }

    int get(int idx)
    {
        if (size == 0)
        {
            cout << " array is empty " << endl;
            return -1;
        }

        if (idx < 0 || idx >= size)
        {
            cout << " invalid idx " << endl;
            return -1;
        }

        return arr[idx];
    }

    void remove()
    {
        if (size == 0)
        {
            cout << " array is empty " << endl;
            return;
        }

        size--;
    }
};

int main()
{
    vector v;

    cout << " size " << v.size << " capacity " << v.capacity << endl;

    v.add(34);
    v.print();
    cout << " size " << v.size << " capacity " << v.capacity << endl;
    v.add(8);
    v.print();
    cout << " size " << v.size << " capacity " << v.capacity << endl;

    v.add(4);
    v.print();
    cout << " size " << v.size << " capacity " << v.capacity << endl;

    v.remove();
    cout << " size " << v.size << " capacity " << v.capacity << endl;

    v.print();
}