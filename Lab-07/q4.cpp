#include<iostream>
#include<string>
using namespace std;
class Employee{
	protected:
		string name;
		float basicsalary;
	public:
		void getdata()
		{
			cout<<"Enter employee name";
			cin>>name;
			
			cout<<"Basic salary ";
			cin>>basicsalary;
		}
		virtual void calculatesalary()
		{
			cout<<"salary = "<<basicsalary<<endl;
		}
		
	 	
};

class Permanentsalary : public Employee{
	public:
		void calculatesalary() override
		{
			float salary;
			salary = basicsalary + basicsalary*0.20;
			cout<<"permanant employee name"<<name<<endl;
			cout<<"permanent salary "<<salary<<endl;
			
			                                                                                                                                                     
		}
};

class Contractsalary : public Employee{
	public:
		void calculatesalary() override
		{
			float salary;
			salary = basicsalary + basicsalary*0.10;
			cout<<"contract employee name "<<name<<endl;
			cout<<"contract salary "<<salary<<endl;
		}
};
int main()
{
	Employee *ptr;
	Permanentsalary p;
	Contractsalary c;
	
	ptr =&p;
	ptr->getdata();
	ptr->calculatesalary();
	
	ptr= &c;
	ptr->getdata();
	ptr->calculatesalary();
	
	return 0;
	
}

