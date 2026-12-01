
#include<iostream>
#include<map>
#include<string>
using namespace std;

int main()
{
    map<int, string> m;

    int roll, n, key;
    string name;

    cout<<"Enter number of students: ";
    cin>>n;

    for(int i=0; i<n; i++)
    {
        cout<<"Enter roll number: ";
        cin>>roll;

        cout<<"Enter name: ";
        cin>>name;

        m[roll] = name;
    }

    // Search student
    cout<<"\nEnter roll number to search: ";
    cin>>key;

    if(m.find(key) != m.end())
    {
        cout<<"Student found: "<<m[key]<<endl;
    }
    else
    {
        cout<<"Student not found"<<endl;
    }

    cout<<"\nAll Student Records:"<<endl;

    map<int, string>::iterator it;

    for(it=m.begin(); it!=m.end(); it++)
    {
        cout<<it->first<<" "
            <<it->second<<endl;
    }

    return 0;
}

