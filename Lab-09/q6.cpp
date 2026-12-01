
#include<iostream>
using namespace std;

template <class T>
class Stack
{
private:
    T arr[5];
    int top;

public:
    Stack()
    {
        top = -1;
    }

    void push(T value)
    {
        if(top == 4)
        {
            cout<<"Stack Overflow"<<endl;
            return;
        }

        top++;
        arr[top] = value;
    }

    void pop()
    {
        if(top == -1)
        {
            cout<<"Stack Underflow"<<endl;
            return;
        }

        cout<<"Deleted: "<<arr[top]<<endl;
        top--;
    }

    void display()
    {
        if(top == -1)
        {
            cout<<"Stack is empty"<<endl;
            return;
        }

        for(int i=top; i>=0; i--)
        {
            cout<<arr[i]<<" ";
        }

        cout<<endl;
    }
};

int main()
{
    Stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout<<"Integer Stack: ";
    s.display();

    s.pop();

    cout<<"After deletion: ";
    s.display();

    Stack<char> c;

    c.push('A');
    c.push('B');
    c.push('C');

    cout<<"Character Stack: ";
    c.display();

    c.pop();

    cout<<"After deletion: ";
    c.display();

    return 0;
}

