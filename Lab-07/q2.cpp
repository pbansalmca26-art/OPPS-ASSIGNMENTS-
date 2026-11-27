#include<iostream>
using namespace std;
class Animal{
	public:
		virtual void sound()
		{
			cout<<"Animal makes sound";
		}
};

class Dog: public Animal{
	public:
		void sound() override
		{
			cout<<"Dog barks";
		}
};
class Cat: public Animal{
	public:
		void sound() override
		{
			cout<<"cat makes sound";
		}
}; 

int main()
{
	Animal *ptr;
	Dog d;
	Cat c;
	
	ptr= &d;
	ptr->sound();
	ptr= &c;
	
	ptr->sound();
	
	return 0;
}
