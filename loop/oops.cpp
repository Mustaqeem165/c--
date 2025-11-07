// basic level uses of oops in c++
#include <iostream>
using namespace std;
class Student {
    private:
        string name;
        int age;
    public:
        // Constructor
        Student(string n, int a) {
            name = n;      // if here we use this->name = name; than we use name as variable without changing name 
            age = a;
        }
        // Method to display student details this function is called class function 
        void displayInfo() {
            cout << "Name: " << name << endl;
            cout << "Age: " << age << endl;
        }
};

int main()
{
    Student c1 ("mustaqeem" , 34);
    Student c2 ("mustaqeem Ali" , 34);


    c1.displayInfo();
    c2.displayInfo();

    // now we make pointer of class object
    Student* ptr1 = &c1;
    Student* ptr2 = &c2;

    ptr1->displayInfo();
    ptr2->displayInfo();
    // now we make array of class object
    Student arr[2] = {c1, c2};

    for (int i = 0; i < 2; i++) {
        arr[i].displayInfo();
    }
    // dynmaic memory allocation
   return 0;
}