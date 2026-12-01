
#include<iostream>
using namespace std;

class LibraryAccount
{
private:
    int availableBooks;

public:
    LibraryAccount()
    {
        availableBooks = 10;
    }

    void issueBook(int books)
    {
        if(books <= 0)
        {
            throw books;
        }

        if(books > availableBooks)
        {
            throw books;
        }

        availableBooks = availableBooks - books;

        cout<<"Books issued successfully"<<endl;

        cout<<"Remaining books: "
            <<availableBooks<<endl;
    }
};

int main()
{
    LibraryAccount l;

    int books;

    cout<<"Enter number of books to issue: ";
    cin>>books;

    try
    {
        l.issueBook(books);
    }

    catch(int e)
    {
        if(e <= 0)
            cout<<"Error: Invalid number of books"<<endl;
        else
            cout<<"Error: Insufficient books"<<endl;
    }

    return 0;
}

