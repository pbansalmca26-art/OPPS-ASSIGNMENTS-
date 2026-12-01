#include<iostream>
#include<stack>
#include<queue>
using namespace std;

int main()
{
	stack<int> s;
	s.push(10);
	s.push(20);
	s.push(30);
	
	cout<<"Stack Operations : "<<endl;
	cout<<"Top element :"<<s.top()<<endl;
	s.pop();
cout<<"After pop :"<<s.top()<<endl;  

	queue<int> q;
	
	q.push(10);
	q.push(20);
	q.push(30);
	
	cout<<"Queue operations "<<endl;
	cout<<"front element :"<<q.front()<<endl;
	q.pop();
	cout<<"After pop : "<<q.front()<<endl;
	
	return 0;
}
