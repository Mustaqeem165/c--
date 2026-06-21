
// #include <iostream>
// using namespace std;

// void bubblesort(int arr[], int size) {
//     int temp; 
//     for (int i = 0; i < size; i++) {
//         for (int j = 0; j < size - 1 - i; j++) {
//             if (arr[j] > arr[j + 1]) { 
//                 temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }
// }

// int main() {
//     int arr[] = {4, 3, 5, 6, 2, 1};
//     int size = sizeof(arr) / sizeof(arr[0]);

//     cout << "Array elements before sorting: ";
//     for (int i = 0; i < size; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;

//     bubblesort(arr, size);

//     cout << "Array elements after sorting: ";
//     for (int i = 0; i < size; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;

//     return 0;
// }



// check the element is the palindrom or not 



// #include <iostream>
// using namespace std;

// int main() {
//     bool flag = false; 
//     int arr[] = {3, 4, 5, 7, 3, 5, 4, 3}; 
//     int size = sizeof(arr) / sizeof(arr[0]);

//     for (int i = 0; i < size / 2; i++) { 
//         if (arr[i] != arr[size - 1 - i]) { 
//             flag =true; 
//             break; 
//         }
//     }

//     if (!flag) {
//         cout << "The array is a palindrome.\n";
//     } else {
//         cout << "The array is not a palindrome.\n";
//     }

//     return 0;
// }




// check common element in two array 
// #include <iostream>
// using namespace std;
// int main()
// {
//     int arr_1 []= { 1,3,2,4,5,6};
//     int size_1 = sizeof(arr_1)/ sizeof(arr_1[0]);

//     int arr_2 []= {4,5,6};
//     int size_2 = sizeof(arr_2)/ sizeof(arr_2[0]);
//      cout<<" Common element in both array is: ";
//     for (int i=0; i<size_1 ; i++)
//     {
//         for (int j=0; j<size_2; j++)
//         {
//             if ( arr_1[i] == arr_2[j])
//             {
//               cout<<arr_1[i] <<" ";
//             }

//         }
//     }
//  return 0;
// }




// pointers 2D array 3 by 3 
// #include <iostream>
// using namespace std;
// int main()
// {
//     int arr[3][3] = {{3,4,5}, {4,3,2}, {6,8,7}};
//     int *ptr = &arr[0][0];
//     for (int i=0; i<3; i++)
//     {
//         for (int j=0; j<3; j++)
//         {
//         cout<<arr[i][j]<<" ";
//         }
//         cout<<endl;
//     } 

//     cout<<" OUtput with pointers \n";
//     for (int i=0; i<3; i++)
//     {
//         for (int j=0; j<3; j++)
//         {
//         cout<<*(ptr+ i*3 +j )<<" ";
//         }
//         cout<<endl;
//     } 
//     return 0;
// }


// double pointer array 
// #include <iostream>
// using namespace std;

// int main()
// {
//     int rows = 3, cols = 3;

//     // Creating a double pointer
//     int **arr = new int*[rows];  

//     // Allocating memory for each row
//     for (int i = 0; i < rows; i++)
//     {
//         arr[i] = new int[cols];
//     }

//     // Initializing the array
//     int values[3][3] = {{3,4,5}, {4,3,2}, {6,8,7}};
//     for (int i = 0; i < rows; i++)
//     {
//         for (int j = 0; j < cols; j++)
//         {
//             arr[i][j] = values[i][j];
//         }
//     }

//     // Printing array directly
//     cout << "Array contents:\n";
//     for (int i = 0; i < rows; i++)
//     {
//         for (int j = 0; j < cols; j++)
//         {
//             cout << arr[i][j] << " ";
//         }
//         cout << endl;
//     }

//     // Printing array using pointer arithmetic
//     cout << "Output using pointer arithmetic:\n";
//     for (int i = 0; i < rows; i++)
//     {
//         for (int j = 0; j < cols; j++)
//         {
//             cout << *(*(arr + i) + j) << " "; // Accessing using double pointer notation
//         }
//         cout << endl;
//     }

//     // Freeing allocated memory
//     for (int i = 0; i < rows; i++)
//     {
//         delete[] arr[i];
//     }
//     delete[] arr;

//     return 0;
// }



// transpose of matrix 
// #include <iostream>
// using namespace std;
// int main()
// {
//     int arr[3][3] = {{3,4,5}, {4,3,2}, {6,8,7}};
//     int *ptr = &arr[0][0];  // Pointer to first element of the 2D array

//     // Printing array using direct access
//     for (int i=0; i<3; i++)
//     {
//         for (int j=0; j<3; j++)
//         {
//             cout << arr[i][j] << " ";
//         }
//         cout << endl;
//     } 

//     cout << "Output with pointers \n";

//     // Printing array using pointer arithmetic
//     for (int i=0; i<3; i++)
//     {
//         for (int j=0; j<3; j++)
//         {
//             cout << *(ptr + i*3 + j) << " ";  // Correct pointer arithmetic
//         }
//         cout << endl;
//     } 

//     int transpose[3][3];
//     for (int i=0; i<3; i++)
//     {
//         for (int j=0; j<3; j++)
//         {
//             transpose[j][i]= arr[i][j];
//         }
        
//     } 
//     int *ptr_t= &transpose[0][0];
//     cout<<" transpose of matrix "<<endl;
// for (int i=0; i<3; i++)
//     {
//         for (int j=0; j<3; j++)
//         {
//             cout <<transpose[i][j] << " ";
//         }
//         cout << endl;
//     } 


//     cout<<" transpose by pointers "<<endl;
//     for (int i=0; i<3; i++)
//     {
//         for (int j=0; j<3; j++)
//         {
//             cout << *(ptr_t + i*3 + j) << " ";
//         }
//         cout << endl;
//     } 
//     return 0;
// }


// triangle of * of 5 rows by do while loop 
// #include <iostream>
// using namespace std;

// int main() {
//     int rows = 5;  // Define the number of rows
//     int i = 1;

//     do {
//         int j = 1;
//         do {
//             cout << "* ";  // Print a star
//             j++;
//         } while (j <= i);  // Inner loop for printing stars

//         cout << endl;  // Move to the next line
//         i++;
//     } while (i <= rows);  // Outer loop for number of rows

//     return 0;
// }


//triangle of * by for loop

// #include <iostream >
// using namespace std; 
// int main()
// {
//     for (int i=1; i<=5; i++)
//     {
//         for (int j=1; j<=i; j++)
//         {
//             cout <<"* ";
//         }
//         cout<<endl;
//     }
// }



#include <iostream>
using namespace std;

struct Person {
    string name;
    int age;
};

void displayPerson(Person &p) {  // Pass by value
        p.age = 35;

    cout << "Name: " << p.name << ", Age: " << p.age << endl;
    // Modifying the structure inside the function won't affect the original
}

int main() {
    Person p1 = {"Bob", 28};
    
    displayPerson(p1);  // Pass structure by value
    
    cout << "Original Age: " << p1.age << endl;  // Unchanged, since passed by value
    
    return 0;
}

// void changeValue(int a) {
//     a = 20; // Changes only local copy
//     cout<<a<<endl;
// }
// int main() {
//     int num = 10;
//     changeValue(num);
//     cout << num; // Output remains 10
// }
// // 
// void changeValue(int *a) {
//     *a = 20; // Changes the actual value
// }
// int main() {
//     int num = 10;
//     changeValue(&num);
//     cout << num; // Output is 20
// }


// #include<iostream> 
// using namespace std; 
// int main() 
// { 
// float max,min,average; 
// string days[7]={"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"}; 

// float temperature[7]; 
// cout<<"Enter temperature of "<<days[0]<<" : "; 
// cin>>temperature[0]; 
// cout<<"Enter temperature of "<<days[1]<<" : "; 
// cin>>temperature[1]; 
//      cout<<"Enter temperature of "<<days[2]<<" : "; 
//     cin>>temperature[2]; 
//      cout<<"Enter temperature of "<<days[3]<<" : "; 
//     cin>>temperature[3]; 
//      cout<<"Enter temperature of "<<days[4]<<" : "; 
//     cin>>temperature[4]; 
//      cout<<"Enter temperature of "<<days[5]<<" : "; 
//     cin>>temperature[5]; 
//      cout<<"Enter temperature of "<<days[6]<<" : "; 
//     cin>>temperature[6]; 


//     max=temperature[0]; 
//     min=temperature[0]; 
//     for (int  i = 0; i < 7; i++) 
//     {  
//         if(temperature[i]>max) 
//         { 
//            max=temperature[i]; 
//         } 
//         if(temperature[i]<min) 
//         { 
//             min=temperature[i]; 
//         } 
//     } 
//      cout<<"Maximun temperature is: "<<max<<endl; 
//      cout<<"Minimum temperature is: "<<min<<endl; 
// average=(temperature[0]+temperature[1]+temperature[2]+temperature[3]+temperature[4]+temperature[5]+temperature[6])/7; 
// cout<<"Average temperature is: "<<average<<endl; 
// } 




// #include <iostream> 
// using namespace std; 
 
// int main() { 
//     int choice; 
//     float num1, num2, result; 
//                      int subtraction=0, addition=0, division=0, multiplication=0, default_=0;

//     do { 
//         cout << "\nSimple Calculator Menu:\n"; 
//         cout << "1. Addition\n"; 
//         cout << "2. Subtraction\n"; 
//         cout << "3. Multiplication\n"; 
//         cout << "4. Division\n"; 
//         cout << "5. Exit\n"; 
//         cout << "Enter your choice (1-5): "; 
//         cin >> choice; 
//         if (choice >= 1 && choice <= 4) { 
//             cout << "Enter two numbers: "; 
//             cin >> num1 >> num2; 
//         } 
 
//         switch (choice) { 
//             case 1: 
//                 result = num1 + num2; 
//                 cout << "Result: " << result << endl; 
//                 addition++;
//                 break; 
//             case 2: 
//                 result = num1 - num2; 
//                 cout << "Result: " << result << endl; 
//                 subtraction++;
//                 break; 
//             case 3: 
//                 result = num1 * num2; 
//                 cout << "Result: " << result << endl; 
//                 multiplication++;
//                 break; 
//             case 4: 
//                 if (num2 == 0) 
//                     cout << "Cannot divide by zero" << endl; 
//                 else { 
//                     result = num1 / num2; 
//                     cout << "Result: " << result << endl; 
//                 } 
//                 division ++;
//                 break; 
//             case 5: 
//                 cout << "Exiting the calculator. Goodbye!" << endl; 
//                 break; 
//             default: 
//                 cout << "Invalid choice. Please select an option from 1 to 5." << endl; 
//                 default_++;
//         } 
//     } while (choice != 5); 
//    cout<<"\n \n  count of each called \n addition "<<addition <<"\n subtraction "<<subtraction <<"\n multiplication "<<multiplication<<"\n division "<<division<<"\ndefault_ "<<default_<<endl;
//     return 0; 
// }



// #include <iostream> 
// using namespace std; 
// int main() { 
// int marks[10]; 
// cout << "Enter 10 student marks:" << endl; 
// for (int i = 0; i < 10; i++) { 
// cout << "Mark " << i + 1 << ": "; 
// cin >> marks[i]; 
// } 
//     for (int i = 0; i < 9; i++) { 
//         for (int j = 0; j < 9 - i; j++) { 
//             if (marks[j] < marks[j + 1]) { 
//                 int temp = marks[j]; 
//                 marks[j] = marks[j + 1]; 
//                 marks[j + 1] = temp; 
//             } 
//         } 
//     } 
//     cout << "\nTop 3 scores:" << endl; 
//     cout << "1st = " << marks[0] << endl; 
//     cout << "2nd = " << marks[1] << endl; 
//     cout << "3rd = " << marks[2] << endl; 
//     return 0; 
// }


// #include<iostream>
// using namespace std;
// int main()
// {
//     int arr[5][3];
//     for (int i=0; i<5; i++)
//     {
//     cout<<" student "<<i+1<<" :\n";
//     for (int j=0; j<3; j++)
//     {
//         cout<<"subject "<<j+1<<" :";
//         cin>>arr[i][j]; 
     
//     }
// }
// cout<<" Average marks of per student "<<endl;;
//    for (int i=0; i<=5; i++)
//    {
//     int total=0;
   
//    for (int j=0; j<3; j++)
//    {
//     total += arr[i][j];
//    }
//    float average = total/3.0;
//    cout<<"student "<<i+1<<" :"<<average<<endl;
// }
// cout<<" average marks per student "<<endl;
  
//  for (int j = 0; j < 3; j++) { 
//         int total = 0; 
//         for (int i = 0; i < 5; i++) { 
//             total += marks[i][j]; 
//         } 
//         float avg = total / 5.0; 
//         cout << "Subject " << j + 1 << " average = " << avg << endl; 
//     } 
//     return 0; 

// }