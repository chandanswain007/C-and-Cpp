#include<iostream>
#include<conio.h>
#include<unistd.h>
using namespace std;
class A
{
	public :
		void menu();
		void registration();
		void login();
		void exited();
};
void A::menu()
{
	system("cls");
	int chioce;
	system("color f0");
	sleep(1);
	cout<<"\n  --------------------------------------------------Welcome to HDFC Bank----------------------------------------------";
	sleep(1);
	cout<<"\n\n\n\t\t\t\t\t ____________________________________ ";
	cout<<"\n\t\t\t\t\t|                MENU                |";
	cout<<"\n\t\t\t\t\t|____________________________________|";
	sleep(1);
	cout<<"\n\t\t\t\t\t|                                    |";
	cout<<"\n\t\t\t\t\t|                                    |";
	sleep(1);	
	cout<<"\n\t\t\t\t\t|Press-1 REGISTER                    |";
	cout<<"\n\t\t\t\t\t|Press-2 LOGIN                       |";
	cout<<"\n\t\t\t\t\t|Press-3 EXIT                        |";
    cout<<"\n\t\t\t\t\t|                                    |";
	sleep(1);
	cout<<"\n\t\t\t\t\t|____________________________________|";
	sleep(1);
	cout<<"\n\t\t\t\t\t Enter your choice: ";
	cin>>chioce;
	
	switch (chioce)
	{
		case 1:
			login();
			break;
		case 2:
			registration();
			break;
		case 3:
			exited();
			break;
		default:
			cout<<"invalid chioce";
			
	}
	
}
	
void A::registration()
{
	string name;
	long int accno;
	long int mob;
	long int userid;
	long int password;
	long int amount;
		cout<<"\n\t\t     -------Welcome To Registration Page-------\n\n";
	sleep(1);
	cout<<"\n\t\t\t __________________________________";
	cout<<"\n\t\t\t|Enter Your Name                 |";
	cout<<"\n\t\t\t|__________________________________|\n\t\t\t:";
	cin>>name;
	sleep(1);
	cout<<"\n\t\t\t __________________________________";
	cout<<"\n\t\t\t|Create A  user ID                 |";
	cout<<"\n\t\t\t|__________________________________|\n\t\t\t:";
	cin>>userid;
	sleep(1);
	cout<<"\n\t\t\t __________________________________";
	cout<<"\n\t\t\t|Enter your Account-No             |";
	cout<<"\n\t\t\t|__________________________________|\n\t\t\t:";
	cin>>accno;
	sleep(1);
	cout<<"\n\t\t\t __________________________________";
	cout<<"\n\t\t\t|Create A  Password                |";
	cout<<"\n\t\t\t|__________________________________|\n\t\t\t:";
	cin>>password;
	sleep(1);
	cout<<"\n\t\t\t __________________________________";
	cout<<"\n\t\t\t|Enter your Mobile-No               |";
	cout<<"\n\t\t\t|__________________________________|\n\t\t\t:";
	cin>>mob;
	sleep(1);
	cout<<"\n\t\t\t __________________________________";
	cout<<"\n\t\t\t|Add Some Amount                   |";
	cout<<"\n\t\t\t|__________________________________|\n\t\t\t:";
	cin>>amount;
}
int main()
{
	A obj;
	obj.menu();
	obj.registration();
	obj.login();
	obj.exited();
	return 0;
}
