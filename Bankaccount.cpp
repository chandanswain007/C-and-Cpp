#include<iostream>
using namespace std;
class Bankaccount
{
	public :
		float d,w,t=0;
		void getaccount() 
		{
			cout<<"The total balance the account has is :"<<t<<endl;
			
		}
		void deposite()
		{
			cout<<"Enter the amount you want to deposit :";
			cin>>d;
			t=t+d;
		}
		void withdraw()
		{
			cout<<"Enter the amount you want to withdraw :";
			cin>>w;
			t=t-w;
		}
};
int main()
{
	Bankaccount obj;
	int choice;
	void menu()
	{
	cout<<"Press 1 for account details :"<<endl;
	cout<<"Press 2 for deposite any amount :"<<endl;
	cout<<"Press 3 for withdraw the amount :"<<endl;
	cout<<"Press any of them : ";
	cin>>choice;
	}
	
	switch (choice)
	{
		case 1 : 	obj.getaccount();
		goto menu;
		case 2 :	obj.deposite();
		goto menu;
		case 3 :	obj.withdraw();
		goto menu;
		case 4 :	cout<<"Press any key to exit ";
		goto menu;
			
	}

	return 0;
}
