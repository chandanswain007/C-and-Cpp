#include<iostream>
using namespace std;
static int d1,d2,w1,w2;
class Bankaccount
{
	public :
		virtual void deposite()=0;
		virtual void withdraw()=0;
		void input()
		{
			char n[30];
			cout<<"Enter your bank name :";
			cin>>n;
		}
		
};
class Savingsaccount : public Bankaccount
{
	public :
		void deposite()
		{
			
			cout<<"Enter the amount you want to deposite in savings account :";
			cin>>d1;
		}
		void withdraw()
		{
		int d1,w1;
			cout<<"The deposited amount is :"<<d1;
			cout<<"Enter the amount you want to withdraw from savings account :";
			cin>>w1;
			if (w1>d1)
			{
				cout<<"You dont have sufficient balance."<<endl;
			}
			else
			{
				cout<<"The rest amount you have :"<<d1-w1<<endl;
			}
		}
};
class checkingaccount : public Bankaccount
{
	public :
		void deposite()
		{
			
			cout<<"Enter the amount you want to deposite in checking account :"<<endl;
			cin>>d2;
		}
		void withdraw()
		{
			int w2,d2;
			cout<<"Enter the amount you want to withdraw from checking account :"<<endl;
			cin>>w2;
			if (w2>d2)
			{
				cout<<"You dont have sufficient balance."<<endl;
			}
			else
			{
				cout<<"The rest amount you have :"<<d2-w2<<endl;
			}
		}
};
int main()
{
	Savingsaccount obj1;
	obj1.input();
	obj1.deposite();
	obj1.withdraw();
	checkingaccount obj2;
	obj2.input();
	obj2.deposite();
	obj2.withdraw();
	return 0;
}
