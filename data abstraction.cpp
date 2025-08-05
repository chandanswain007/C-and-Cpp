#include<iostream>
using namespace std;
class Mybank
{
	public :
		string bname;
		int IFSC;
		int accno;
	private :
		int balance;
		int pin;
	public :
		void input()
		{
			pin=2020;
			balance=10000;
			bname="BANK OF BARODA";
			IFSC=111100;
			accno=109873233;
		}
		void output()
		{
			cout<<"The pin is :"<<pin<<endl;
			cout<<"The balance is :"<<balance<<endl;
			cout<<"The Bank name is :"<<bname<<endl;
			cout<<"The IFSC code is :"<<IFSC<<endl;
			cout<<"The Account no is :"<<accno<<endl;
		}
};
int main()
{
	Mybank m;
	m.input();
	m.output();
	cout<<"B2 wants to access my account"<<endl;
	//cout<<"The pin is :"<<m.pin;
	//cout<<"The balance is :"<<m.balance<<endl;
	cout<<"The Bank name is :"<<m.bname<<endl;
	cout<<"The IFSC code is :"<<m.IFSC<<endl;
	cout<<"The Account no is :"<<m.accno<<endl;
	return 0;
}

