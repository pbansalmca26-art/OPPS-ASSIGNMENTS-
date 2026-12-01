#include<iostream>
using namespace std;
int main()
{
	int age;
	cout<<"Enter persons age "<<endl;
	cin>> age;
	
	try
	{
		if(age<0)
		{
			throw age;
		}
		
		cout<<"age of person is:"<<age<<endl;
	}
	
	catch(int e)
	{
		cout<<"Error: age is not zero or negative"<<endl;
	}
	return 0;

}
