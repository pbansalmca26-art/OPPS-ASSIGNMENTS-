#include<iostream>
using namespace std;
template<class T>
class Arrayoperations{
	private:
		T arr[5];
	public:
	void input()
	{
		cout<<"Enter 5 elements :";
		for(int i= 0; i<5; i++)
		{
			cin>>arr[i];
		}
	}
	void display()
	{
		cout<<"Array elements :";
		for(int i = 0; i<5; i++)
		{
			cout<<arr[i]<<" ";
		}
		cout<<endl;
		
		
}

T largest()
{
	T max = arr[0];
	for(int i = 1; i<5; i++)
	{
		if(arr[i]>max)
		{
			max = arr[i];
		}
	}
	return max;
}
};

int main()
{
	Arrayoperations<int> a;
	cout<<"Integer array"<<endl;
	
	a.input();
	a.display();
	
	cout<<"Largest element ="<<a.largest()<<endl;
	
	Arrayoperations<float> b;
	
	cout<<"float array"<<endl;
	
	b.input();
	b.display();
	cout<<"Largest element ="<<b.largest()<<endl;
	
	return 0;
}
