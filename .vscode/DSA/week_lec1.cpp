// #include<iostream>
// using namespace std;
// class reversearray{
// public:
//     void print_reverse_array(int arr[], int size){
//         for(int i = size-1 ; i >=0; i--){
//             cout<<arr[i]<<" ";
//         }
//     }

//     void find_square(int arr[], int size){
//         for(int j = 0 ; j < size; j++){

//             cout<<arr[j] * arr[j]<<" ";
//         }
//     }
//     void Array(int x, int y){

//         int *arr = new int[x];
//         for (int i=0; i< x; i++){
//             arr[i] = y;
//         }
//         for (int i=0; i< x; i++){
//             cout<<arr[i]<<" ";
//         }
//         cout<<endl;
//         delete arr;
//     }
// };
// int main(){
//     int arr[]= {1,2,5,4,5,6,7};
//     int size = sizeof(arr)/sizeof(arr[0]);
//     reversearray reverse;
//     cout<<"Reverse array: ";
//     reverse.print_reverse_array(arr,size);
//     cout<<endl;
//     cout<<"square of array: ";
//     reverse.find_square(arr,size);
//     cout<<endl;
//     reverse.Array(5,4);
// }

// #include <iostream>
// #include <vector>
// using namespace std;

// class myclass {
// private:
//     vector<int> arr_1;
//     vector<int> arr_2;

// public:
//     myclass(vector<int> a1, vector<int> a2) {
//         arr_1 = a1;
//         arr_2 = a2;
//     }

//     int compare() {
//         int sum1 = 0, sum2 = 0;
//         for (int i = 0; i < arr_1.size(); i++) sum1 += arr_1[i];
//         for (int i = 0; i < arr_2.size(); i++) sum2 += arr_2[i];
//         return (sum1 > sum2) ? sum1 : sum2;
//     }
// };

// int main() {
//     vector<int> a1 = {1, 2, 3, 4, 5};
//     vector<int> a2 = {10, 20, 30};
//     myclass obj(a1, a2);
//     cout << "largest sum is: " << obj.compare();
//     return 0;
// }

// #include <iostream>
// #include <vector>
// #include <climits>
// using namespace std;

// class myclass {
// private:
//     vector<int> arr_1;
//     vector<int> arr_2;

// public:
//     myclass(vector<int> a1, vector<int> a2) {
//         arr_1 = a1;
//         arr_2 = a2;
//     }

//     int compare() {
//         int small1 = INT_MAX, small2 = INT_MAX;
//         for (int i = 0; i < arr_1.size(); i++)
//             if (arr_1[i] < small1) small1 = arr_1[i];
//         for (int i = 0; i < arr_2.size(); i++)
//             if (arr_2[i] < small2) small2 = arr_2[i];
//         return (small1 < small2) ? small1 : small2;
//     }
// };

// int main() {
//     vector<int> a1 = {1, 2, 3, 4, 5};
//     vector<int> a2 = {10, 20, 30};
//     myclass obj(a1, a2);
//     cout << "smallest number is: " << obj.compare();
//     return 0;
// }

// // return sum of two in third array
// #include <iostream>
// #include <vector>
// using namespace std;

// class myclass {
// private:
//     vector<int> arr_1;
//     vector<int> arr_2;
//     vector<int> arr_3;

// public:
//     myclass(vector<int> a1, vector<int> a2) {
//         arr_1 = a1;
//         arr_2 = a2;
//     }

//     void sum() {
//         if (arr_1.size() != arr_2.size()) {
//             cout << "error: arrays must be of same size" << endl;
//             return;
//         }
//         for (int i = 0; i < arr_1.size(); i++) {
//             arr_3.push_back (arr_1[i] + arr_2[i]);
//         }
//     }

//     void display() {
//         cout << "result array: ";
//         for (int val : arr_3) cout << val << " ";
//         cout << endl;
//     }
// };

// int main() {
//     vector<int> a1 = {1, 2, 3, 4};
//     vector<int> a2 = {10, 20, 30, 40};
//     myclass obj(a1, a2);
//     obj.sum();
//     obj.display();
//     return 0;
// }

// // swap two array

// #include <iostream>
// #include <vector>
// using namespace std;

// class myclass {
// private:
//     vector<int> arr_1;
//     vector<int> arr_2;

// public:
//     myclass(vector<int> a1, vector<int> a2) {
//         arr_1 = a1;
//         arr_2 = a2;
//     }

//     void display() {
//         cout << "arr_1: ";
//         for (int x : arr_1) cout << x << " ";
//         cout << "\narr_2: ";
//         for (int x : arr_2) cout << x << " ";
//         cout << "\n";
//     }

//     void swap_arrays() {
//         if (arr_1.size() != arr_2.size()) {
//             cout << "error: arrays must be of same size\n";
//             return;
//         }
//         for (int i = 0; i < arr_1.size(); i++) {
//             int temp = arr_1[i];
//             arr_1[i] = arr_2[i];
//             arr_2[i] = temp;
//         }
//     }
// };

// int main() {
//     vector<int> a1 = {1, 2, 3, 4};
//     vector<int> a2 = {10, 20, 30, 40};
//     myclass obj(a1, a2);

//     cout << "before swapping:\n";
//     obj.display();

//     obj.swap_arrays();

//     cout << "after swapping:\n";
//     obj.display();

//     return 0;
// }


// #include <iostream>
// #include <vector>
// using namespace std;

// class myclass
// {
// private:
//     vector<int> arr_1;
//     vector<int> arr_2;

// public:
//     myclass(vector<int> a1, vector<int> a2)
//     {
//         arr_1 = a1;
//         arr_2 = a2;
//     }

//     void display()
//     {
//         cout << "arr_1: ";
//         for (int x : arr_1)
//             cout << x << " ";
//         cout << "\narr_2: ";
//         for (int x : arr_2)
//             cout << x << " ";
//         cout << "\n";
//     }

//     void swap_arrays()
//     {
//         if (arr_1.size() != arr_2.size())
//         {
//             cout << "error: arrays must be of same size\n";
//             return;
//         }
//         for (int i = 0; i < arr_1.size(); i++)
//         {
//             if (i % 2 == 0)
//             {
//                 int temp = arr_1[i];
//                 arr_1[i] = arr_2[i + 1];
//                 arr_2[i + 1] = temp;
//             }
//             else
//             {
//                 int temp = arr_1[i];
//                 arr_1[i] = arr_2[i - 1];
//                 arr_2[i - 1] = temp;
//             }
//         }
//     }
// };

// int main()
// {
//     vector<int> a1 = {1, 2, 3, 4};
//     vector<int> a2 = {10, 20, 30, 40};
//     myclass obj(a1, a2);

//     cout << "before swapping:\n";
//     obj.display();

//     obj.swap_arrays();

//     cout << "after swapping:\n";
//     obj.display();

//     return 0;
// }



// #include <iostream>
// #include <vector>
// using namespace std;

// class myclass {
// private:
//     vector<int> arr_1;

// public:
//     void add(int x, int y) {
//         if (x < 0 || x > arr_1.size()) {
//             cout << "invalid index\n";
//             return;
//         }
//         arr_1.insert(arr_1.begin() + x, y);
//     }

//     void del(int x) {
//         if (x < 0 || x >= arr_1.size()) {
//             cout << "invalid index\n";
//             return;
//         }
//         arr_1.erase(arr_1.begin() + x);
//     }

//     void update(int x, int y) {
//         if (x < 0 || x >= arr_1.size()) {
//             cout << "invalid index\n";
//             return;
//         }
//         arr_1[x] = y;
//     }

//     void delete_all() {
//         arr_1.clear();
//     }

//     void display() {
//         cout << "array: ";
//         for (int val : arr_1) cout << val << " ";
//         cout << "\n";
//     }
// };

// int main() {
//     myclass obj;
//     int choice, x, y;

//     while (true) {
//         cout << "\nmenu:\n";
//         cout << "1. insert\n";
//         cout << "2. delete\n";
//         cout << "3. update\n";
//         cout << "4. delete all\n";
//         cout << "5. exit\n";
//         cout << "enter choice: ";

//         if (!(cin >> choice)) {
//             cout << "invalid input, please enter a number\n";
//             cin.clear();              // clear error flag
//             cin.ignore(1000, '\n');   // discard invalid input
//             continue;                 // restart loop
//         }

//         switch (choice) {
//         case 1:
//             cout << "enter index and value: ";
//             if (!(cin >> x >> y)) {
//                 cout << "invalid input\n";
//                 cin.clear();
//                 cin.ignore(1000, '\n');
//                 break;
//             }
//             obj.add(x, y);
//             obj.display();
//             break;
//         case 2:
//             cout << "enter index to delete: ";
//             if (!(cin >> x)) {
//                 cout << "invalid input\n";
//                 cin.clear();
//                 cin.ignore(1000, '\n');
//                 break;
//             }
//             obj.del(x);
//             obj.display();
//             break;
//         case 3:
//             cout << "enter index and new value: ";
//             if (!(cin >> x >> y)) {
//                 cout << "invalid input\n";
//                 cin.clear();
//                 cin.ignore(1000, '\n');
//                 break;
//             }
//             obj.update(x, y);
//             obj.display();
//             break;
//         case 4:
//             obj.delete_all();
//             obj.display();
//             break;
//         case 5:
//             return 0;
//         default:
//             cout << "invalid choice\n";
//         }
//     }
// }