#include<iostream>
using namespace std;
class Bank
{
	
	public:
		string bankname;
		int IFSC;
		int Account;
	private:
			int balance;
			int pin;
	public:
		void input()
		{
			pin = 1010;
			balance = 100000;
			bankname = "SBI";
			IFSC = 12002;
			Account = 234321;
		}
		void output()
		{
			cout<<"Pin is: "<<pin<<endl;
			cout<<"the balance: "<<balance<<endl;
			cout<<"Bank name: "<<bankname<<endl;
			cout<<"IfSC: "<<IFSC<<endl;
			cout<<"Account no: "<<Account<<endl;
		}
};
int main()
{
	Bank m;
	m.input();
	m.output();
	cout<<endl<<"Acces by other "<<endl;
	//cout<<"Pin is: "<<m.pin<<endl;
			//cout<<"the balance: "<<m.balance<<endl;
			cout<<"Bank name: "<<m.bankname<<endl;
			cout<<"IfSC: "<<m.IFSC<<endl;
			cout<<"Account no: "<<m.Account<<endl;
	return 0;
}
