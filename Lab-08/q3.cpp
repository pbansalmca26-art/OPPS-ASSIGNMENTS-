#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"Enter number"<<endl;
	cin>>n;
	
	try
	{
		if(n<0)
		{
			throw n;
		}
		else if(n>100)
		{
			throw 'A';
		}
		cout<<"valid number"<<n<<endl;
	}
	catch(int e)
	{
		cout<<"Error: No is zero or less than"<<endl;
	}
	catch(char e)
	{
		cout<<"Error: No is greater than 100"<<endl;
	}
	return 0;
}
