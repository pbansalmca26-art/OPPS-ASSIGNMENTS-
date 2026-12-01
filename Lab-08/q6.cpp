
#include<iostream>
using namespace std;

class Student
{
private:
    int marks[5];
    int sum;

public:
    Student()
    {
        sum = 0;
    }

    void getMarks()
    {
        sum = 0;

        for(int i = 0; i < 5; i++)
        {
            cout<<"Enter marks of subject "
                <<i+1<<": ";

            cin>>marks[i];

            if(marks[i] < 0 || marks[i] > 100)
            {
                throw marks[i];
            }

            sum = sum + marks[i];
        }
    }

    void calculateAverage()
    {
        float average;

        average = sum / 5.0;

        cout<<"Total marks = "<<sum<<endl;
        cout<<"Average marks = "<<average<<endl;
    }
};

int main()
{
    Student s;

    try
    {
        s.getMarks();
        s.calculateAverage();
    }

    catch(int e)
    {
        cout<<"Error: Invalid marks "<<e<<endl;
        cout<<"Marks must be between 0 and 100"
            <<endl;
    }

    return 0;
}

