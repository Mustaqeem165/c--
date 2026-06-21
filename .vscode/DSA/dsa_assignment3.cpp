
// #include <iostream>
// #include <queue>
// #include <stack>
// #include <vector>
// #include <list>
// using namespace std;

// class ParkingSystem {
//     int floors, capacity;
//     vector<stack<string>> parkingFloors;
//     queue<string> entryQueue;
//     list<string> overflowList;

// public:
//     ParkingSystem(int f, int c) {
//         floors = f;
//         capacity = c;
//         parkingFloors.resize(floors);
//     }

//     void addCar(string car) {
//         entryQueue.push(car);

//         bool parked = false;

//         while (!entryQueue.empty()) {
//             string currentCar = entryQueue.front();

//             for (int i = 0; i < floors; i++) {

//                 if (parkingFloors[i].size() < capacity) {

//                     parkingFloors[i].push(currentCar);

//                     cout << currentCar
//                          << " parked on Floor "
//                          << i + 1 << endl;

//                     entryQueue.pop();
//                     parked = true;
//                     break;
//                 }
//             }

//             if (!parked) {
//                 overflowList.push_back(currentCar);

//                 cout << currentCar
//                      << " added to overflow waitlist\n";

//                 entryQueue.pop();
//             }

//             break;
//         }
//     }

//     void displayStatus() {

//         cout << "\nParking Status:\n";

//         for (int i = 0; i < floors; i++) {

//             cout << "Floor " << i + 1 << ": ";

//             stack<string> temp = parkingFloors[i];

//             while (!temp.empty()) {
//                 cout << temp.top() << " ";
//                 temp.pop();
//             }

//             cout << endl;
//         }

//         cout << "\nOverflow Waitlist: ";

//         for (auto car : overflowList) {
//             cout << car << " ";
//         }

//         cout << endl;
//     }
// };

// int main() {

//     ParkingSystem p(2,2);

//     p.addCar("CAR101");
//     p.addCar("CAR102");
//     p.addCar("CAR103");
//     p.addCar("CAR104");
//     p.addCar("CAR105");

//     p.displayStatus();

//     return 0;
// }



#include <iostream>
#include <queue>
#include <stack>
#include <vector>
using namespace std;
// Linked List Node
struct Node
{
    string car;
    Node* next;
    
    Node(string c)
    {
        car = c;
        next = NULL;
    }
};

class ParkingSystem
{
private:

    int floors;
    int capacity;

    vector< stack<string> > parkingFloors;

    queue<string> entryQueue;

    // Linked List for Overflow Waitlist
    Node* head;
    Node* tail;

public:

    ParkingSystem(int f, int c)
    {
        floors = f;
        capacity = c;

        parkingFloors.resize(floors);

        head = NULL;
        tail = NULL;
    }

    // Add car to linked list waitlist
    void addToWaitlist(string car)
    {
        Node* newNode = new Node(car);

        if(head == NULL)
        {
            head = tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }
    }

    // Remove first waiting car
    string removeFromWaitlist()
    {
        if(head == NULL)
            return "";

        Node* temp = head;

        string car = head->car;

        head = head->next;

        if(head == NULL)
            tail = NULL;

        delete temp;

        return car;
    }

    // Add New Car
    void addCar(string car)
    {
        entryQueue.push(car);

        string currentCar = entryQueue.front();

        bool parked = false;

        for(int i=0; i<floors; i++)
        {
            if(parkingFloors[i].size() < capacity)
            {
                parkingFloors[i].push(currentCar);

                cout << currentCar
                     << " parked on Floor "
                     << i+1 << endl;

                parked = true;

                break;
            }
        }

        entryQueue.pop();

        if(!parked)
        {
            addToWaitlist(currentCar);

            cout << currentCar
                 << " added to Overflow Waitlist"
                 << endl;
        }
    }

    // Remove Car
    void removeCar(string car)
    {
        bool found = false;

        for(int i=0; i<floors; i++)
        {
            stack<string> tempStack;

            while(!parkingFloors[i].empty())
            {
                if(parkingFloors[i].top() == car)
                {
                    parkingFloors[i].pop();

                    found = true;

                    cout << car
                         << " removed from Floor "
                         << i+1
                         << endl;

                    break;
                }

                tempStack.push(parkingFloors[i].top());
                parkingFloors[i].pop();
            }

            while(!tempStack.empty())
            {
                parkingFloors[i].push(tempStack.top());
                tempStack.pop();
            }

            if(found)
            {
                // Move first waiting car to parking
                if(head != NULL)
                {
                    string waitingCar =
                        removeFromWaitlist();

                    addCar(waitingCar);
                }

                return;
            }
        }

        cout << "Car Not Found!" << endl;
    }

    // Display Parking Status
    void displayStatus()
    {
        cout << "\n========== PARKING STATUS ==========\n";

        for(int i=0; i<floors; i++)
        {
            cout << "Floor "
                 << i+1
                 << ": ";

            stack<string> temp =
                parkingFloors[i];

            while(!temp.empty())
            {
                cout << temp.top() << " ";
                temp.pop();
            }

            cout << endl;
        }

        cout << "\nOverflow Waitlist: ";

        Node* temp = head;

        while(temp != NULL)
        {
            cout << temp->car << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    // Expand Parking Lot
    void expandParking(int newFloors)
    {
        floors += newFloors;

        parkingFloors.resize(floors);

        cout << newFloors
             << " new floors added successfully."
             << endl;
    }
};
int main()
{
    int floors, capacity;

    cout << "Enter Number of Floors: ";
    cin >> floors;

    cout << "Enter Capacity Per Floor: ";
    cin >> capacity;

    ParkingSystem parking(floors, capacity);

    int choice;
    string car;
    int newFloors;

    do
    {
        cout << "\n     PARKING MANAGEMENT SYSTEM";
        cout << "\n================================";
        cout << "\n1. Add Car";
        cout << "\n2. Remove Car";
        cout << "\n3. Display Parking Status";
        cout << "\n4. Expand Parking Lot";
        cout << "\n5. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:

                cout << "Enter Car Number: ";
                cin >> car;

                parking.addCar(car);

                break;

            case 2:

                cout << "Enter Car Number to Remove: ";
                cin >> car;

                parking.removeCar(car);

                break;

            case 3:

                parking.displayStatus();

                break;

            case 4:

                cout << "How Many Floors to Add? ";
                cin >> newFloors;

                parking.expandParking(newFloors);

                break;

            case 5:

                cout << "\nProgram Terminated Successfully.\n";

                break;

            default:

                cout << "\nInvalid Choice!\n";
        }

    } while(choice != 5);

    return 0;
}

