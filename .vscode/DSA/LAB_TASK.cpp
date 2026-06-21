// #include <iostream>
// #include <string>
// using namespace std;

// // Inventory class definition
// class Inventory {
// public:
//     string product_name;
//     double weight;
//     string maker_company;
//     double retail_price;

//     // perametric Constructor
//     Inventory(string name, double w, string maker, double price) {
//         product_name = name;
//         weight = w;
//         maker_company = maker;
//         retail_price = price;
//     }

//     // Display product details
//     void display() {
//         cout << "Product Name: " << product_name
//              << ", Weight: " << weight << " kg"
//              << ", Maker: " << maker_company
//              << ", Price: " << retail_price << endl;
//     }
// };

// // Insertion Sort function
// void insertionSort(Inventory arr[], int n) {
//     for (int i = 1; i < n; i++) {
//         Inventory key = arr[i];
//         int j = i - 1;

//         // Compare by retail_price
//         while (j >= 0 && arr[j].retail_price > key.retail_price) {
//             arr[j + 1] = arr[j];
//             j--;
//         }
//         arr[j + 1] = key;
//     }
// }

// int main() {
//     // Create 5 product objects
//     Inventory products[5] = {
//         Inventory("Laptop", 1.5, "Dell", 500),
//         Inventory("Smartphone", 0.2, "Apple", 300),
//         Inventory("Headphones", 0.3, "Sony", 150),
//         Inventory("Tablet", 0.8, "Samsung", 200),
//         Inventory("Monitor", 3.0, "LG", 400)
//     };

//     cout << "Before Sorting:" << endl;
//     for (int i = 0; i < 5; i++) {
//         products[i].display();
//     }

//     // Sort products by retail_price
//     insertionSort(products, 5);

//     cout << "\nAfter Sorting:" << endl;
//     for (int i = 0; i < 5; i++) {
//         products[i].display();
//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;
// // inventory class
// class inventory
// {
// public:
//     string product_name;
//     double weight;
//     string maker_company;
//     double retail_price;
//     //  perametric constructor of inventory class
//     inventory(string name, double w, string maker, double price)
//     {
//         product_name = name;
//         weight = w;
//         maker_company = maker;
//         retail_price = price;
//     }
//     // display function for print data
//     void display()
//     {
//         cout << "product name: " << product_name
//              << ", weight: " << weight << " kg"
//              << ", maker: " << maker_company
//              << ", price: $" << retail_price << endl;
//     }
// };
// // bubble sort function for sorting array according to price in acending order
// void bubble_sort(inventory arr[], int n)
// {
//     for (int i = 0; i < n - 1; i++)
//     {
//         for (int j = 0; j < n - i - 1; j++)
//         {
//             if (arr[j].retail_price > arr[j + 1].retail_price)
//             {
//                 inventory temp = arr[j]; // use of temp for swaping the value of array
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }
// }
// int main()
// {
//     inventory products[5] = {// array of 5 size with intialization of data
//                              inventory("laptop", 1.5, "dell", 50000),
//                              inventory("smartphone", 0.2, "apple", 300000),
//                              inventory("headphones", 0.3, "sony", 1500),
//                              inventory("tablet", 0.8, "samsung", 20000),
//                              inventory("monitor", 3.0, "lg", 4000)};
//     // print data of array before sorting
//     cout << "before sorting:" << endl;
//     for (int i = 0; i < 5; i++)
//     {
//         products[i].display();
//     }
//     // print dat after sorting an array
//     bubble_sort(products, 5);
//     cout << "\nafter sorting:" << endl;
//     for (int i = 0; i < 5; i++)
//     { // using by for loop
//         products[i].display();
//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;

// void insertionsort(int arr[], int n)
// {
//     for (int i=1; i<n ; i++){
//         int current = arr[i] , prev = i-1;
//         while (prev>=0 && arr[prev]> current)
//         {
//             arr[prev+1] = arr[prev];
//             prev--;
//         }
//         arr[prev+1] = current;
//     }
//  }
// int search (int arr[], int size , int target ){
//     for (int i=0; i<size ; i++){
//         if (arr[i] == target)
//         {
//             return i;
//         }
//     }
//     return -1;
// }

// int main(){
//     int arr[5];
//     cout<<"Enter the values of array: ";

//     for (int i = 0; i < 5; i++){
//         cin >> arr[i];
//     }

//     int size = 5, target;
//     cout<<"Enter target element: ";
//     cin>>target;

//     insertionsort(arr, 5);

//     int index = search(arr, size, target);

//     (index == -1) ?
//         cout << "Element not found" :
//         cout << "Target " << target << " present at index: " << index;

//     return 0;
// }

#include <iostream>
using namespace std;
bool issorted(int arr[], int n)
{
    for (int i = 1; i < n; i++)
    {
        if (arr[i] < arr[i - 1])
            return false;
    }
    return true;
}
void insertionsort(int arr[], int n)
{
    for (int i = 1; i < n; i++)
    {
        int current = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > current)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = current;
    }
}
int binarysearch(int arr[], int n, int target)
{
    int left = 0, right = n - 1;
    while (left <= right)
    {
        int mid = (left + right) / 2;
        if (arr[mid] == target)
            return mid;
        else if (arr[mid] < target)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}
int main()
{
    int n;
    cout << "enter number of elements: ";
    cin >> n;
    int arr[n];
    cout << "enter elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    if (!issorted(arr, n))
    {
        cout << "array not sorted. sorting array...\n";
        insertionsort(arr, n);
        cout << "sorted array: ";
        for (int i = 0; i < n; i++)
        {
            cout << arr[i] << " ";        }
        cout << endl;
    }
    int target;
    cout << "enter target element : ";
    cin >> target;
    int index = binarysearch(arr, n, target);
    if (index != -1)
    {
        cout << "element " << target << " found at index " << index;
    }
    else
    {
        cout << "element not found in array";
    }
    return 0;
}