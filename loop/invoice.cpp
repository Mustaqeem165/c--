// #include <iostream>
// using namespace std;

// // Structure to store date
// struct Date {
//     int day;
//     int month;
//     int year;
// };

// // Structure to store product details
// struct Product {
//     int productID;
//     string productName;
//     float price;
//     Date manufactureDate;
//     Date expiryDate;
// };

// int main() {
//     const int SIZE = 5;
//     Product products[SIZE];

//     // Input for 5 products
//     for (int i = 0; i < SIZE; i++) {
//         cout << "Enter Product ID: ";
//         cin >> products[i].productID;

//         cout << "Enter Product Name: ";
//         cin >> products[i].productName;

//         cout << "Enter Price: ";
//         cin >> products[i].price;

//         do {
//             cout << "Enter Manufacture Date (dd mm yyyy): ";
//             cin >> products[i].manufactureDate.day >> products[i].manufactureDate.month >> products[i].manufactureDate.year;
//         } while (products[i].manufactureDate.day < 1 || products[i].manufactureDate.day > 31 ||
//                  products[i].manufactureDate.month < 1 || products[i].manufactureDate.month > 12 ||
//                  products[i].manufactureDate.year < 1900 || products[i].manufactureDate.year > 2025);

//         do {
//             cout << "Enter Expiry Date (dd mm yyyy): ";
//             cin >> products[i].expiryDate.day >> products[i].expiryDate.month >> products[i].expiryDate.year;
//         } while (products[i].expiryDate.day < 1 || products[i].expiryDate.day > 31 ||
//                  products[i].expiryDate.month < 1 || products[i].expiryDate.month > 12 ||
//                  products[i].expiryDate.year < 1900 || products[i].expiryDate.year < 2025);

//         cout << "-----------------------------" << endl;
//     }

//     // Display all products
//     cout << "\nInvoice\n";
//     cout << "Product Details:\n";
//     cout << "-----------------------------------------------------------------\n";
//     cout << "ID\tName\t\tPrice\tMFG Date\tExpiry Date\n";
//     cout << "-----------------------------------------------------------------\n";

//     for (int i = 0; i < SIZE; i++) {
//         cout << products[i].productID << "\t" << products[i].productName << "\t\t" << products[i].price

//              << "\t" << products[i].manufactureDate.day << "-" << products[i].manufactureDate.month << "-" << products[i].manufactureDate.year
//              << "\t" << products[i].expiryDate.day << "-" << products[i].expiryDate.month << "-" << products[i].expiryDate.year << endl;
//     }

//     // Display products expiring before 2026
//     cout << "\nProducts expiring before 2026:\n";
//     for (int i = 0; i < SIZE; i++) {
//         if (products[i].expiryDate.year < 2026) {
//             cout << "ID: " << products[i].productID
//                  << ", Name: " << products[i].productName
//                  << ", Price: " << products[i].price
//                  << ", Expiry: " << products[i].expiryDate.day << "-" << products[i].expiryDate.month << "-" << products[i].expiryDate.year << endl;
//         }
//     }

//     return 0;
// }




#include <iostream>
#include <string>
using namespace std;

// Structure to store product details
struct Product {
    int productID;
    string productName;
    float price;
    int quantity;
    float totalPrice;
};

void displayInvoice(Product products[], int size, const string& customerName) {
    cout << "\n========= Invoice =========\n";
    cout << "Customer Name: " << customerName << "\n\n";
    cout << "ID\tName\t\tPrice\tQty\tTotal\n";
    cout << "-------------------------------------------\n";

    float totalAmount = 0;

    for (int i = 0; i < size; i++) 
    {
        cout << products[i].productID << "\t"
             << products[i].productName << "\t\t"
             << products[i].price << "\t"
             << products[i].quantity << "\t"
             << products[i].totalPrice << "\n";

        totalAmount += products[i].totalPrice;
    }

    float discountRate = 0.05f;
    float discountAmount = totalAmount * discountRate;
    float finalAmount = totalAmount - discountAmount;

    cout << "-------------------------------------------\n";
    cout << "Total Amount:\t\t" << totalAmount << "\n";
    cout << "Discount (5%):\t\t" << discountAmount << "\n";
    cout << "Final Price:\t\t" << finalAmount << "\n";
}

int main() {
    const int SIZE = 3;
    Product products[SIZE];

    string customerName;
    cout << "Enter Customer Name: ";
    cin.ignore(); // Clear input buffer
    getline(cin, customerName); // To read full name

    for (int i = 0; i < SIZE; i++) {
        cout << "\n--- Enter details for Product " << (i + 1) << " ---\n";

        cout << "Product ID: ";
        cin >> products[i].productID;

        cout << "Product Name: ";
        cin >> products[i].productName; // For full name, use getline if needed

        cout << "Price: ";
        cin >> products[i].price;

        cout << "Quantity: ";
        cin >> products[i].quantity;

        products[i].totalPrice = products[i].price * products[i].quantity;
    }

    displayInvoice(products, SIZE, customerName);

    return 0;
}