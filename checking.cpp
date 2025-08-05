#include<iostream>
using namespace std;
class Bankaccount
{
	private :
		int accno;
		string accholder;
		int balance;
	public :
		void deposit()
		{
		accno=11999;
		accholder="Chudamani";
		balance = 200000;
		}
		void withdraw()
		{
		cout<<"The accno accholder and balance is :"<<accno<<accholder<<balance;	
		}
		virtual void Displaybalance()=0;
};
class Savingsaccount : public Bankaccount
{
	public :
	void displaybalance()
	{
		cout<<"Enter balance you have in saving :"<<balance<<endl;
	}
};
class Checkingaccount : public Bankaccount
{
	public :
	void displaybalance()
	{
		cout<<"Enter the balance you have in checking :"<<balance<<endl;
	}
};
int main()
{
	Savingsaccount obj;
	Checkingaccount obj1;
	obj.deposit();
	obj.withdraw();
	obj.Displaybalance();
	obj1.deposit();
	obj1.Displaybalance();
	obj1.withdraw();
	return 0;
}
