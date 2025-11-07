//
//
// #include <iostream>
// using namespace std;
// class book
// {
// private:
// 	string title;
// 	string author;
// 	int price;
// public:
// 	void settitle(string t)
// 	{
// 		title = t;
// 	}
// 	void showtitle()
// 	{
// 		cout << "Your book title : " << title << endl;
// 	}
// 	void setauthor(string a)
// 	{
// 		author = a;
// 	}
// 	void showauthor()
// 	{
// 		cout << "Your Book Author : " << author << endl;
// 	}
// 	void setprice(int p)
// 	{
// 		if (p >= 0)
// 		{
// 			price = p;
// 		}
// 		else
// 		{
// 			cout << "Invalid Price" << endl;
// 		}}
// 	void showprice()
// 	{
// 		cout << "Your Book Price = " << price << endl; }
// };
// int main()
// {
// 	book b1;
// 	b1.setauthor("Mustaqeem");
// 	b1.setprice(250);
// 	b1.settitle("How you succeed without working hard");
// 	b1.showauthor();
// 	b1.showprice();
// 	b1.showtitle();
// }

// #include <iostream>
// using namespace std;
// class laptop
// {
// private:
// 	string brand;
// 	int price;
// 	int ram;

// public:
// 	void setbrand(string b)
// 	{
// 		brand = b;
// 	}
// 	void showbrand()
// 	{
// 		cout << "Your Laptop Brand : " << brand << endl;
// 	}
// 	void setprice(int p)
// 	{
// 		if (p >= 0)
// 			price = p;
// 		else
// 			cout << "Invalid Price" << endl;
// 	}
// 	void showprice()
// 	{
// 		cout << "Your Laptop Price = " << price << endl;
// 	}
// 	void setram(int r)
// 	{
// 		if (r >= 4)
// 			ram = r;
// 		else
// 			cout << "Low Ram" << endl;
// 	}
// 	void showram()
// 	{
// 		cout << "Your Latop Ram = " << ram << "GB" << endl;
// 	}
// };
// int main()
// {
// 	laptop l1;
// 	l1.setbrand("Lenevo");
// 	l1.setram(6);
// 	l1.setprice(27000);
// 	l1.showbrand();
// 	l1.showprice();
// 	l1.showram();
//}

// #include <iostream>
// using namespace std;
// class mobile {
// 	private:
// 		string model;
// 		int batterycapacity;
// 		int price;
// 		public:
// 		void setmodel(string m)
// 		{
// 			model=m;
// 		}
// 		void showmodel ()
// 		{
// 			cout<< "Your Mobile Model : "<<model<<endl;
// 		}
// 		void setprice(int p)
// 		{
// 			if(p>=0)
// 			{
// 			price=p;
// 		}
// 		else
// 		{
// 			cout<<"Invalid Price"<<endl;
// 		}
// 		}
// 		void showprice ()
// 		{
// 			cout<< "Your mobile Price = "<<price<<endl;
// 		}
// 		void setbatterycapacity(int b)
// 		{
// 			if(b>=1000)
// 			{
// 			batterycapacity=b;
// 			}
// 		else
// 		{
// 			cout<<"Low battery capacity"<<endl;
// 		}
// 		}
// 		void showbatterycapacity ()
// 		{
// 			cout<< "Your Mobile battery capacity = "<<batterycapacity<<"mAH"<<endl;
// 		}
// };
// int main()
// {
// 	mobile m1;
// 	m1.setmodel("Samsung");
// 	m1.setbatterycapacity(2000);
// 	m1.setprice(200000);
// 	m1.showmodel();
// 	m1.showprice();
// 	m1.showbatterycapacity();
// }

// #include <iostream>
// using namespace std;

// class rectangle {
// 	private:
// 		int length;
// 		int width;

// 		public:
// 		void setlength(int l)
// 		{
// 			if(l>=0)
// 		{
// 			length=l;
// 		}
// 		else
// 		{
// 			cout<<"Invalid length"<<endl;
// 		}
// 		}
// 		void showlength ()
// 		{
// 			cout<< "Your rectangle length : "<<length<<endl;
// 		}
// 		void setwidth(int w)
// 		{
// 			if(w>=0)
// 			{
// 			width=w;
// 		}
// 		else
// 		{
// 			cout<<"Invalid width"<<endl;
// 		}
// 		}
// 		void showwidth ()
// 		{
// 			cout<< "Your rectangle width = "<<width<<endl;
// 		}
// 		void area()
// 		{
// 			int a;
// 			a=length*width;
// 			cout<<"reactangle area = "<<a<<endl;
// 		}
// 		void perimeter()
// 		{
// 			int p;
// 			p=2*(length+width);
// 			cout<<"reactangle perimeter = "<<p<<endl;
// 		}
// };
// int main()
// {
// 	rectangle r1;

// 	r1.setlength(25);
// 	r1.setwidth(24);
//      r1.showlength();
//     r1.showwidth();
// 	r1.area();
// 	r1.perimeter();
// }

// 5.	Build a class Course with courseName, creditHours, and instructorName.
//Use getter and setter methods to input and display all the information about the course.
// cout by return type in getter methods.



// #include <iostream>
// using namespace std;
// class Course {
// 	private:
// 		string courseName;
// 		int creditHours;
// 		string instructorName;
// 	public:
// 		void setcourseName(string c)
// 		{
// 			courseName=c;
// 		}
// 		string getcourseName ()
// 		{
// 			return courseName;
// 		}
// 		void setcreditHours(int ch)
// 		{
// 			if(ch>0)
// 			{
// 			creditHours=ch;
// 			}
// 		else
// 		{
// 			cout<<"Invalid credit hours"<<endl;
// 		}
// 		}
// 		int getcreditHours ()
// 		{
// 			return creditHours;
// 		}
// 		void setinstructorName(string i)
// 		{
// 			instructorName=i;
// 		}
// 		string getinstructorName ()
// 		{
// 			return instructorName;
// 		}
// };
// int main()
// {
// 	Course c1;
// 	c1.setcourseName("OOP");
// 	c1.setcreditHours(4);
// 	c1.setinstructorName("Ms Tehreem");

// 	cout<< "Course Name : "<<c1.getcourseName()<<endl;
// 	cout<< "Credit Hours : "<<c1.getcreditHours()<<endl;
// 	cout<< "Instructor Name : "<<c1.getinstructorName()<<endl;
// }




// #include <iostream>
// using namespace std;

// class Employee
// {
// private:
//     string name;
//     int id;
//     string department;

// public:
// 	Employee()
// 	{
// 		name = "Unknown";
// 		id = 0;
// 		department = "None";
// 	}
//     Employee(string n, int i, string d)
//     {
//         name = n;
//         id = i;
//         department = d;
//     }
// };

// int main()
// {
//     Employee e1("Ali", 101, "HR");
//     Employee e2;
//     return 0;
// }



#include<iostream>
using namespace std;
class Student
{
private:
    string name;
    int age;
    float marks;

public:
    Student(string n, int a, float m)
    {
        name = n;
        age = a;
        marks = m;
    }

private:
    void Display()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Marks: " << marks << endl;
    }
    public:
    void Show()
    {
        Display();
    }
};

int main()
{
    Student s("Ali", 20, 88.5);
    s.Show();
    return 0;
}
