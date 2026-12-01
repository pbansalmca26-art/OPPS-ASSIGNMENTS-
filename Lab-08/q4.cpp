#include<iostream>
using namespace std;
int main()
{
	int arr[5]={10,20,30,40,50};
	int index;
	
	cout<<"Enter index"<<endl;
	cin>>index;
	
	try
	{
		if(index<0 || index>5)
		{
			throw index;
		}
		
		cout<<"index found"<<arr[index]<<endl;
	}
	catch(int e)
	{
		cout<<"Error: invalid index"<<endl;
	}
	return 0;
}
