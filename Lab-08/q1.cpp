#include<iostream>
using namespace std;
int main()
{
	float a, b;
	cout<<"Enter two nos"<<endl;
	cin>>a>>b;
	
	try
	{
		if(b==0)
		{
			throw b;
		}
		cout<<"Division of 2 nos :"<<a/b<<endl;
	}
	
	catch(float e)
	{
		cout<<"Error : Division with 0 is not possible"<<endl;
		
		
	}
	
	return 0;
}
