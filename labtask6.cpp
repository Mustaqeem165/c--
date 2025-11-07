// #include <iostream>
// using namespace std;
//
//
// class bankaccount {
// public:
//     string accno;
//     double balance;
//
//
//     bankaccount(string accnumber, double inbalance) {
//         accno = accnumber;
//         balance = inbalance;
//     }
// };
//
//
// class currentacc : public bankaccount {
// public:
//     float servicecharge;
//
//     currentacc(string accnumber, double inbalance, float serchar)
//         : bankaccount(accnumber, inbalance) {
//         servicecharge = serchar;
//     }
//
//
//     void display() {
//         cout << "Account Number: " << accno << endl;
//         cout << "Balance: " << balance << endl;
//         cout << "Service Charge: " << servicecharge << endl;
//     }
// };
//
//
// int main() {
//     currentacc c("567623ghfsd", 52567.23, 625.3);
//     c.display();
//     return 0;
// }

// #include <iostream>
// using namespace std;
//
//
// class Employee {
// public:
//     string name;
//     int ID;
//
//
//     Employee(string Ename, int id) {
//         name = Ename;
//         ID = id;
//     }
// };
//
//
// class manager : public Employee {
// public:
//     string depname;
//
//     manager(string Ename, int id, string dept)
//         : Employee(Ename, id) {
//         depname = dept;
//     }
//
//
//     void display() {
//         cout << "name: " << name << endl;
//         cout << "user id: " << ID << endl;
//         cout << "Depatment name: " << depname << endl;
//     }
// };
//
//
// int main() {
//	string name, dept;
//	int id;
//	cout<<"USer name  ";
//	getline(cin,name);
//	cout<<"id ";
//	cin>>id;
//	cout<<"dept";
//	cin>>dept;
//      manager m(name, id, dept);
//     m.display();
//     return 0;
// }

//
// #include<iostream>
// using namespace std;
// class patinet {
//	protected:
//		string name;
//		int age;
//};
//
// class inpatient: protected patinet{
//	string wardno, diseasename;
//	public:
//
//	void input(string pname, int Age,string ward, string disease ){
//		name = pname;
//		age = Age;
//		wardno = ward;
//		diseasename = disease;
//
//	}
//	void output()
//{
//	cout<<"Name "<<name<<endl;
//	cout<<"Age "<<age<<endl;
//	cout<<"ward no "<<wardno<<endl;
//	cout<<"disease "<<diseasename<<endl;
//
//}
//};
// int main(){
//	inpatient p;
//	p.input("ALi", 23, "f34", " Malaria");
//	p.output();
//}

// #include<iostream>
// using namespace std;
//
// class vehicle {
//	public:
//		string model;
//	protected:
//	double price;
//
// };
//
// class car: protected vehicle{
//	public:
//	string brandname;
//	car(string model, double price,string brandname ){
//
//		this->model =model;
//		price = price;
//		brandname =brandname;
//		cout<<"Model name:  "<<model<<endl;
//			cout<<"price of car:  "<<price<<endl;
//				cout<<"car brand:  "<<brandname<<endl;
//	}
//
// };
// int main(){
//	car c("g34", 5643.4, "toyta");
// }

// #include<iostream>
// using namespace std;
//
// class student {
// public:
//     string name;
//     int rollno;
// };
//
// class result : private student {
// public:
//     float marks;
//     char grade;
//
//     void input(string name, int rollno, float marks) {
//         this->name = name;
//         this->rollno = rollno;
//         this->marks = marks;
//
//
//         if (marks >= 85 && marks <= 100)
//             grade = 'A';
//         else if (marks >= 70)
//             grade = 'B';
//         else if (marks >= 50)
//             grade = 'C';
//         else
//             grade = 'F';
//     }
//
//     void output() {
//         cout << "Name: " << name << endl;
//         cout << "Roll No: " << rollno << endl;
//         cout << "Marks: " << marks << endl;
//         cout << "Grade: " << grade << endl;
//     }
// };
//
// int main() {
//     result r;
//     r.input("Ali", 23, 53);
//     r.output();
//     return 0;
// }

#include <iostream>
using namespace std;

class bankaccount
{
public:
    string accno;
    double balance;

    bankaccount(string accnumber, double inbalance)
    {
        accno = accnumber;
        balance = inbalance;
    }
};

class saving : private bankaccount
{
public:
    saving(string accnumber, double inbalance)
        : bankaccount(accnumber, inbalance)
    {
    }

    void display()
    {
        cout << "Account Number: " << accno << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main()
{
    saving s("567623ghfsd", 52567.23);
    s.display();
    return 0;
}
