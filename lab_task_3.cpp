/*
#include <iostream>
using namespace std;

class student{
	private:
		
	public: 
	student(){
		cout<<"\n \n Deafult constructor \n "<<endl;
	}
 string name;
	
};
int main(int argc, char** argv) {
	student stu_1;
	stu_1.name = "Mustaqeem Ali";
	cout<<" student name is "<<stu_1.name;
	return 0;
} */



//#include <iostream>
//using namespace std;

//class person{
//	private:
//		string name;
//		int age;
//	public: 
//	person ( string n, int a){
//	
//	name = n;
//	age = a;
//}
//	show (){
//		cout<<" name is "<<name<<endl;
//				cout<<" Age is "<<age<<endl;
//	}	
//};
//int main() {
//	person p1( "Mustaqeem", 20);
//	p1.show();
//  person	p2= p1;
//  
//  cout<<" Copy constructor data "<<endl;
//	p2.show();
//	return 0;
//} 
//



/*
#include <iostream>
using namespace std;

class mobile{
	public:
		mobile(){
		cout<<" New mobile added ";
	}
};

int main()
 {
 	mobile mbl;
 }
*/

/*
#include <iostream>
using namespace std;

class BOOK{
	public:
		
		BOOK(){
		cout<<" Book record created "<<endl;
	}
int price =0;
};

int main()
 {
 	BOOK book;
 	
 	cout<<" The price of book "<<book.price;
 }
*/


#include <iostream>
using namespace std;

class Employee{
	private:
		string name;
		int salary;
	public:
		
		Employee(string n, int s){
		name = n;
		salary = s;
	}
	 Display(){
	 	cout<<" Name is "<<name<<endl;
	 		 	cout<<" Salary is "<<salary<<endl;

	 }

};

int main()
 {
   Employee employee(" Mustaqeem ", 30000);
   employee.Display();
 	
 }
 


 
 /*
 #include <iostream>
using namespace std;

class Rec_area{
	private:
		 
		int length, width;
	public:
		
		Rec_area(int L, int W){
		length = L;
		width = W;
	}
	 Display(){
	 	cout<<" Area is "<<length*width<<endl;
	 	

	 }

};

int main()
 {
   Rec_area area( 23 , 5);
   area.Display();
 	
 }
 */


 /*
 #include <iostream>
using namespace std;

class Account{
	public:
	double balance;
	show_balance(){
		cout<<" User balance is "<<balance;
	}
};


int main()
 {
   Account user1;
   user1.balance= 23423;
   Account user2 = user1;
   
 	user2.show_balance();
 }
*/