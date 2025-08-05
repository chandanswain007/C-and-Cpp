#include<iostream>
using namespace std;
class BankAccount
{
	protected :
		string accountnumber;
		double balance;
		int p,w;
		float t;
	public :
		void deposit()
		{
			cout<<"Enter the accountnumber :"<<endl;
			cin>>accountnumber;
			cout<<"Enter the total balance :"<<endl;
			cin>>balance;
			
		}
		void withdraw();
};
class Savingsaccount : public BankAccount
{
	private :
		float intrestrate=7.8;
	public :
		void calculateintrest()
		{
			cout<<"Enter the loan amount :"<<endl;
			cin>>p;
			cout<<"Enter the laon duration :"<<endl;
			cin>>t;
			w=(p*t*intrestrate)/100;
			cout<<"The total intrest is :"<<w<<endl;
		}
		void withdraw()
		{
			cout<<"The remaining amount is :"<<balance-w<<endl;
		}
};
int main()
{
	Savingsaccount obj;
	obj.deposit();
	obj.calculateintrest();
	obj.withdraw();
	return 786;
}
