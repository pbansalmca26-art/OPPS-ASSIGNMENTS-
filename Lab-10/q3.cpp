#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
	vector<int> v;
	int x, key;
	
	cout<<"enter 5 integers :";
	for(int i = 0; i<5; i++)
	{
		cin>>x;
		v.push_back(x);
	}
	sort(v.begin(), v.end());
	
	cout<<"Sorted vector :";
    for(int i=0; i<v.size(); i++)
{
    cout<<v[i]<<" ";
}
	
	cout<<" enter element to search";
	cin>>key;
	
	if(binary_search(v.begin(), v.end(), key))
	{
		cout<<"Element found"<<endl;
	}
	else
	{
		cout<<"element not found :"<<endl;
	}
	
	return 0;
}

