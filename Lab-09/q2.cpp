
#include<iostream>
using namespace std;

template <class T>
void swapValues(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

int main()
{
    int a = 10, b = 20;

    cout<<"Before swapping: "
        <<a<<" "<<b<<endl;

    swapValues(a,b);

    cout<<"After swapping: "
        <<a<<" "<<b<<endl;

    char x = 'A', y = 'B';

    cout<<"Before swapping: "
        <<x<<" "<<y<<endl;

    swapValues(x,y);

    cout<<"After swapping: "
        <<x<<" "<<y<<endl;

    return 0;
}

