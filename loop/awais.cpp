//#include<iostream>
//using namespace std;
//class student{
//	private:
//		string name;
//		int rollNo;
//		public:
//			void setname(string n)
//			{
//			name=n;
//			}
//			  string getname()
//		     	{
//			  return name;
//		     	}
//		     	
//		     	
//		     	
//			   	int setrollNo(int r)
//			{
//			rollNo=r;
//			}
//			  int getrollNo()
//		     	{
//			  return rollNo;
//		     	} 
//};
//
//		int main()
//		{ 
//		student s;
//		s.setname("Awais");
//		s.setrollNo(70174724);
//		
//		cout<<"Student Name: "<<s.getname()<<endl;
//		cout<<"Roll Number: "<<s.getrollNo()<<endl;
//		}






//#include<iostream>
//using namespace std;
//
//class BankAccount{
//	private:
//	long double balance;
//		
//		public:
//			void setbalance(long double b )
//			{
//			if (b>=0)
//			balance=b;
//			else 
//			cout<<"Invalid balance!"<<endl;
//			}
//			  double getbalance()
//		     	{
//			  return balance;
//		     	} 
//};
//
//		int main()
//		{ 
//		BankAccount acc;
//		acc.setbalance(1000.1233);
//		
//		
//		cout<<"Account Balance: $"<<acc.getbalance()<<endl;
//		}








//#include<iostream>
//using namespace std;
//class car{
//	private:
//		string brand;
//		int year;
//		public:
//			void setbrand(string b)
//			{
//			brand=b;
//			}
//			  string getbrand()
//		     	{
//			  return brand;
//		     	}
//		     	
//		     	
//		     	
//			   	void setyear(int y)
//			{ if(y>=2000)
//			year=y;
//			else
//			cout<<"�nvalid year!"<<endl;
//			}
//			  int getyear()
//		     	{
//			  return year;
//		     	} 
//};
//
//		int main()
//		{ 
//		car c;
//		c.setbrand("BMW");
//		c.setyear(2021);
//		
//		cout<<"Car Name: "<<c.getbrand()<<endl;
//		cout<<"Car Model: "<<c.getyear()<<endl;
//		}




//#include<iostream>
//using namespace std;
//class book{
//	private:
//		string title;
//		string author;
//		int price;
//		public:
//			void settitle(string t)
//			{
//			title=t;
//			}
//			  string gettitle()
//		     	{
//			  return title;
//		     	}
//		     	
//		     	void setauthor(string a)
//			{
//			author=a;
//			}
//			  string getauthor()
//		     	{
//			  return author;
//		     	}	
//		     	
//		     	
//			   	void setprice(int p)
//			{ if(p>=0)
//			price=p;
//			else
//			cout<<"�nvalid price!"<<endl;
//			}
//			  int getprice()
//		     	{
//			  return price;
//		     	} 
//};
//
//		int main()
//		{ 
//		book b;
//		b.settitle("kn bana ga crore pati");
//		b.setauthor("Amitab bachan");
//		b.setprice(1100);
//		
//		cout<<"Book Name: "<<b.gettitle()<<endl;
//		cout<<"Book Author: "<<b.getauthor()<<endl;
//		cout<<"Book price: "<<b.getprice()<<endl;
//		}








//#include<iostream>
//using namespace std;
//class laptop{
//	private:
//		string brand;
//		int ram;
//		int price;
//		public:
//			void setbrand(string b)
//			{
//			brand=b;
//		}
//			 string getbrand()
//	     	{
//		  return brand;
//	     	}
//			
//			
//			
//			     	void setram(int r)
//			{ if(r>4)
//			ram=r;
//			else
//			cout<<"ram must be atleast 4 gb!"<<endl;
//			}
//			  int getram()
//		     	{
//			  return ram;
//		     	} 	
//		     	
//		     	
//			   	void setprice(int p)
//			{ if(p>=0)
//			price=p;
//			else
//			cout<<"�nvalid price!"<<endl;
//			}
//			  int getprice()
//		     	{
//			  return price;
//		     	} 
//};
//
//		int main()
//		{ 
//		laptop l;
//		l.setbrand("Hp");
//		l.setram(8);
//		l.setprice(100000);
//		
//		cout<<"Laptop brand: "<<l.getbrand()<<endl;
//		cout<<"Ram: "<<l.getram()<<"GB"<<endl;
//		cout<<" price: "<<l.getprice()<<endl;
//		}







//#include<iostream>
//using namespace std;
//class mobile{
//	private:
//		string model;
//		int batterycapacity;
//		int price;
//		public:
//			void setmodel(string m)
//			{
//			model=m;
//		}
//			 string getmodel()
//	     	{
//		  return model;
//	     	}
//			
//			
//			
//			     	void setbatterycapacity(int b)
//			{ if(b>999)
//			batterycapacity=b;
//			else
//			cout<<"capacity must be atleast 1000 mAh!"<<endl;
//			}
//			  int getbatterycapacity()
//		     	{
//			  return batterycapacity;
//		     	} 	
//		     	
//		     	
//			   	void setprice(int p)
//			{ if(p>=0)
//			price=p;
//			else
//			cout<<"�nvalid price!"<<endl;
//			}
//			  int getprice()
//		     	{
//			  return price;
//		     	} 
//};
//
//		int main()
//		{ 
//		mobile m1;
//		m1.setmodel("iPhone");
//		m1.setbatterycapacity(1500);
//		m1.setprice(200000);
//		
//		cout<<"Mobile model: "<<m1.getmodel()<<endl;
//		cout<<"battery capacity: "<<m1.getbatterycapacity()<<"mAh"<<endl;
//		cout<<" price: "<<m1.getprice()<<endl;
//		}






#include<iostream>
using namespace std;
class rectangle{
	private:
		int length;
		int width;
		public:
			     	void setlength(int l)
			{ if(l>0)
			length=l;
			else
			cout<<"add positive value!"<<endl;
			}
			  int getlength()
		     	{
			  return length;
		     	} 	
		     	
		     	
			   	void setwidth(int w)
			{ if(w>=0)
			width=w;
			else
			cout<<"add positive value!"<<endl;
			}
			  int getwidth()
		     	{
			  return width;
		     	} 
};

		int main()
		{  rectangle r;
			r.setlength(10);
			r.setwidth(5);
	
		
		cout<<"area of rectangle: "<<(r.getlength()*r.getwidth())<<endl;
		cout<<"perimeter of rectangle: "<<2*(r.getlength()*r.getwidth())<<endl;
		}
