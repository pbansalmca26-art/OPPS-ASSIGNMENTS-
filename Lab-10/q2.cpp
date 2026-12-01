#include<iostream>
#include<list>
using namespace std;
int main()
{
	list<int> l;
	l.push_back(10);
	l.push_back(20);
	l.push_back(30);
	l.push_front(5);
	
	list<int>:: iterator it;
	
	cout<<"Orignal list :";
	
	for(it = l.begin(); it!=l.end(); it++)
	{
		cout<<*it<<" ";
	}
	l.remove(20);
	cout<<" after removal :";
	for(it=l.begin(); it!=l.end(); it++)
	{
		cout<<*it<<" ";
	}
	return 0;
}
