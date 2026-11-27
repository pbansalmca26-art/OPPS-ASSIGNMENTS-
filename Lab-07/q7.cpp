#include<iostream>
using namespace std;
class Person {
	public:
		Person()
		{
			cout<<"constructor is called "<<endl;
		}
		virtual ~Person() 
		{
			cout<<"destructor called"<<endl;
		}
};
class Student: public Person{
	public:
		Student()
		{
			cout<<"constructor is called "<<endl;
		}
		
		~Student()
		{
			cout<<"Destructor is called"<<endl;
			
		}
		
};
int main()
{

Person *ptr;
ptr = new Student();
delete ptr;
return 0;
}

