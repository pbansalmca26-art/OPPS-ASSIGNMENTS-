
#include<iostream>
using namespace std;

template <class T>
class Calculator
{
private:
    T a, b;

public:
    Calculator(T x, T y)
    {
        a = x;
        b = y;
    }

    T add()
    {
        return a + b;
    }

    T subtract()
    {
        return a - b;
    }

    T multiply()
    {
        return a * b;
    }

    T divide()
    {
        if(b == 0)
            throw "Division by zero";

        return a / b;
    }
};

int main()
{
    Calculator<int> c1(20,10);

    Calculator<float> c2(5.5f,2.5f);

    try
    {
        cout<<"Integer Calculator"<<endl;

        cout<<"Addition = "<<c1.add()<<endl;
        cout<<"Subtraction = "<<c1.subtract()<<endl;
        cout<<"Multiplication = "<<c1.multiply()<<endl;
        cout<<"Division = "<<c1.divide()<<endl;

        cout<<"\nFloat Calculator"<<endl;

        cout<<"Addition = "<<c2.add()<<endl;
        cout<<"Subtraction = "<<c2.subtract()<<endl;
        cout<<"Multiplication = "<<c2.multiply()<<endl;
        cout<<"Division = "<<c2.divide()<<endl;
    }
    catch(const char* e)
    {
        cout<<"Error: "<<e<<endl;
    }

    return 0;
}

