#include<iostream>
using namespace std;
template<class T>
T maximum(T a, T b)
{
	if(a>b)
	return a;
	else
		return b;
}

int main()
{
	int a=10, b= 20;
	float x= 5.32f, y=3.32f;
	
	cout<<"maximum integer :"<<maximum(a,b)<<endl;
	cout<<"maximum integer :"<<maximum(x,y)<<endl;
	return 0;
	
}
