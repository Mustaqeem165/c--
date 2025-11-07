// #include <iostream>
// #include <unordered_map>
// #include <algorithm>
// #include <cctype>
// using namespace std;

// // Class declaration
// class Car
// {
// private:
//     // Private data members
//     string brand;
//     int speed;
//     string model;
//     // price in PKR (example)
//     int price;

// public:
//     // Public member function to set data members
//     void setData(string b, int s, string m)
//     {
//         brand = b; // setting the brand
//         speed = s; // setting the speed
//         model = m;
//         // price left unchanged here; use setPrice or lookup
//     }

//     void setPrice(int p)
//     {
//         price = p;
//     }

//     // Getter for price
//     int getPrice() const { return price; }

//     // Public member function to display data
//     void displayData()
//     {
//         cout << " details of the car are: " << endl;
//         cout << "------------------------" << endl;
//         cout << "Brand: " << brand << endl;
//         cout << "Speed: " << speed << " km/h" << endl;
//         cout << "Model: " << model << endl;
//         cout << "Original Price (approx): " << price << " PKR" << endl;
//     }

//     // Public member function to check if speed is legal
//     bool isSpeedLegal()
//     {
//         return speed <= 120;
//     }
// };

// // helper: lowercase a string
// static string toLower(string s)
// {
//     transform(s.begin(), s.end(), s.begin(), [](unsigned char c){ return std::tolower(c); });
//     return s;
// }

// int main(int argc, char **argv)
// {
//     Car myCar; // Creating an object of class Car
//     string car_name;
//     int x;
//     string m;

//     // If brand provided as CLI arg, use it; otherwise prompt the user
//     if (argc >= 2) {
//         car_name = argv[1];
//     } else {
//         cout << " Enter car brand name: ";
//         cin >> car_name;
//     }

//     if (argc >= 3) {
//         try { x = stoi(argv[2]); } catch(...) { x = 0; }
//     } else {
//         cout << " Enter the car speed: ";
//         cin >> x;
//     }

//     if (argc >= 4) {
//         m = argv[3];
//     } else {
//         cout << " Enter the car model: ";
//         cin >> m;
//     }

//     // Setting data for the car
//     myCar.setData(car_name, x, m);

//     // Server-side brand -> original price lookup (example data)
//     unordered_map<string, int> priceTable = {
//         {"toyota", 3500000},
//         {"honda", 3300000},
//         {"suzuki", 2200000},
//         {"bmw", 8500000},
//         {"mercedes", 12500000},
//         {"audi", 11000000}
//     };

//     string key = toLower(car_name);
//     auto it = priceTable.find(key);
//     if (it != priceTable.end()) {
//         myCar.setPrice(it->second);
//     } else {
//         // Unknown brand — set price to 0 or a sentinel
//         myCar.setPrice(0);
//     }

//     // Displaying car information (price now set by program)
//     myCar.displayData();

//     // Checking if speed is legal
//     if (myCar.isSpeedLegal())
//     {
//         cout << "The speed is within legal limits." << endl;
//     }
//     else
//     {
//         cout << "The speed exceeds the legal limit!" << endl;
//     }

//     return 0;
// }




#include <iostream>
using namespace std;
 class Employee{
    public:
    int eID;
    string eName;
    string eDepartment;
string eGender;
void InputData( int id, string name, string department , string gender){
    eID = id;
    eName = name;
    eDepartment = department;
    eGender = gender;
 }

 void DisplayData(){
    cout<<endl<<" Employee Details "<<endl;
    cout<<"------------------"<<endl;
    cout<<" Employee ID: "<<eID<<endl;
    cout<<" Employee Name: "<<eName<<endl;
    cout<<" Employee Department: "<<eDepartment<<endl;
    cout<<" Employee    Gender: "<<eGender<<endl;
 }
};

int main(){
    Employee emp1;
    int id;
    string name, department, gender;
    cout<<" Enter Employee ID: ";
    cin>>id;
    cout<<" Enter Employee Name: ";
    getline (cin>>ws, name);
    cout<<" Enter Employee Department: ";
    getline (cin>>ws, department);
    cout<<" Enter Employee Gender: ";
    getline (cin>>ws, gender);
    emp1.InputData (id, name, department, gender);
    emp1.DisplayData();
    return 0;
}