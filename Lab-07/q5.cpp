#include<iostream>
using namespace std;
class Veichle{
	public:
		virtual void displayinfo()
		{
			cout<<"Veichle information "<<endl;
		}
};

class Car : public Veichle{
	public:
		void displayinfo() override
		{
			cout<<" veichle: car"<<endl;
			cout<<"wheels : 4"<<endl;
			
		}
};
class Bike : public Veichle{
	public:
		void displayinfo() override
		{
			cout<<" veichle: Bike "<<endl;
			cout<<"wheels : 2"<<endl;
		}
};

class Parish: public Veichle{
	public:
		void displayinfo() override
		{
			cout<<"veichle : moto "<<endl;
			cout<<"wheel : 4"<<endl;
		}
};

class Bus: public Veichle{
	public:
		void displayinfo() override
		{
			cout<<"Veichle : BUS"<<endl;
			cout<<"Seats : 40"<<endl;
		}
};

int main()
{
	Veichle *ptr;
	 Car c;
	Bike b;
	Parish p;
	Bus b1;
	
	ptr=&c;
	ptr->displayinfo();
	
	ptr=&b;
	ptr->displayinfo();
	
	ptr=&p;
	ptr->displayinfo();
	
	ptr=&b1;
	ptr->displayinfo();
	
	return 0;
	
	
}
