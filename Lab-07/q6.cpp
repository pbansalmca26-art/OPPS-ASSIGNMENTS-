#include<iostream>
using namespace std;
class BankAcc{
	protected:
		float balance;
	public:
	  void getinfo()
	  {
	  	cout<<"enter balance "<<endl;
	  	cin>>balance;
	  }	
	  
	  virtual void calculateintrest()= 0;
};
class Savingacc : public BankAcc {
	public:
		void calculateintrest()
		{
			cout<<"intrest in savings account :"<<balance*4/100;
		}
};
class Fixedacc : public BankAcc{
	public:
		void calculateintrest()
		{
			cout<<" intrest in fixed accounts"<<balance*7/100;
		}
};
int main()
{
	BankAcc *ptr;
	Savingacc s;
	Fixedacc f;
	
	ptr=&s;
	ptr->getinfo();
	ptr->calculateintrest();
	
	ptr=&f;
	ptr->getinfo();
	ptr->calculateintrest();
	
	return 0;
	
}

