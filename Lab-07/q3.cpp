#include<iostream>
using namespace std;
class Shape{
	public:
		virtual void area()
		{
			cout<<"Area of shape is :"<<endl;
		}
};

class Rectangle: public Shape{
	float l, b;
	public:
		void area() override
		{
			cout<<"Enter l and b of rectangle";
			cin>>l>>b;
			cout<<"area of rectangle is :"<<l*b<<endl;
		}
		
};

class Circle: public Shape{
	float r;
	public:
		void area() override
		{
			cout<<"Enter Radius of circle";
			cin>>r;
			cout<<"area of circle is :" << 3.14*r*r<<endl;
			
		}
	
	};
	
int main()
{
	Shape *ptr;
	Rectangle r;
	Circle c;
	
	ptr=&r;
	ptr->area();
	
	ptr=&c;
	ptr->area();
	
	return 0;
	
}
