#include<iostream>
#include<fstream>
#include<conio.h>
#include<unistd.h>
#include<windows.h>
using namespace std;
class A
{
	public :
	string name;
	int i;
	int count;
	long int accno;
	long long int mob;
	string userid;
	string password;
	long int amount;
		void registration();
		void login();
		void deposit();
		void withdrawl();
};

void A::registration()
{
	system("cls");
	system("color f1");
	for(int i=0 ; i<30 ; i++)
	{
		
		system("cls");
		cout<<"\n\n\n\n\n\n\n\n\n\n\n                                                         "<<"LOADING";
		cout<<"\xDB";
		Sleep(60);
		system("cls");
	}
	cout<<"\n\t\t     -------Welcome To Registration Page-------\n\n";
	sleep(1);
	cout<<"\n\t\t\t __________________________________";
	cout<<"\n\t\t\t|Enter Your Name                   |";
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
	cout<<"\n\t\t\t __________________________________";
	cout<<"\n\t\t\t|Registration Successfull          |";
	cout<<"\n\t\t\t|__________________________________|\n\t\t\t:";
	ofstream output;
	output.open("bankdata.txt",ios::app);
	output<<name<<' '<<userid<<' '<<' '<<accno<<' '<<password<<' '<<mob<<' '<<amount<<endl;
	cout<<"\n\t\t\t\t\t\tregistation sucessfully!!";
	output.close();
	getch();
};
void A::login()
{
	string id;
	string pass;
	system("cls");
	system("Color 9f");
	for(int i=0 ; i<30 ; i++)
	{
		
		system("cls");
		cout<<"\n\n\n\n\n\n\n\n\n\n\n                                                         "<<"LOADING";
		cout<<"\xDB";
		Sleep(60);
		system("cls");
	}
	cout<<"\n--------------------------------------------------Welcome To Login Page-------------------------------------------------";
	cout<<"\n\n\n\t\t\t\t\t __________________________________";
	cout<<"\n\t\t\t\t\t|Enter the user ID                 |";
	cout<<"\n\t\t\t\t\t|__________________________________|\n\t\t\t\t\t:";
	cin>>id;
	sleep(1);
	cout<<"\n\t\t\t\t\t __________________________________";
	cout<<"\n\t\t\t\t\t|Enter the Password                |";
	cout<<"\n\t\t\t\t\t|__________________________________|\n\t\t\t\t\t:";
	cin>>pass;
	ifstream input;
	input.open("bankdata.txt");//open the database.txt file 
	while(input>>id>>pass)//read from the file and store it id and pass variable
	{
		if(id==userid && pass==password)// if userid and database id is equal then count variable increment
		{
			count++;
			//input>>accountno>>amount;
			system("cls");
		}
		
	}
	input.close();
	if(count==1)
	{
	system("cls");
	cout<<"\n\t\t\t __________________________________";
	cout<<"\n\t\t\t|Log In Successful                 |";
	cout<<"\n\t\t\t|__________________________________|\n\t\t\t:";
	cout<<"\n\t\t\t __________________________________";
	cout<<"\n\t\t\t|Your Name                         |"<<name;
	cout<<"\n\t\t\t|__________________________________|\n\t\t\t:";
	sleep(1);
	cout<<"\n\t\t\t __________________________________";
	cout<<"\n\t\t\t|Your user ID                      |"<<userid;
	cout<<"\n\t\t\t|__________________________________|\n\t\t\t:";
	sleep(1);
	cout<<"\n\t\t\t __________________________________";
	cout<<"\n\t\t\t|Your Account-No                   |"<<accno;
	cout<<"\n\t\t\t|__________________________________|\n\t\t\t:";
	sleep(1);
	cout<<"\n\t\t\t __________________________________";
	cout<<"\n\t\t\t|Your Password                     |"<<password;;
	cout<<"\n\t\t\t|__________________________________|\n\t\t\t:";
	sleep(1);
	cout<<"\n\t\t\t __________________________________";
	cout<<"\n\t\t\t|Your Mobile-No                    |"<<mob;;
	cout<<"\n\t\t\t|__________________________________|\n\t\t\t:";
	sleep(1);
	cout<<"\n\t\t\t __________________________________";
	cout<<"\n\t\t\t|Your Total Balance                |"<<amount;;
	cout<<"\n\t\t\t|__________________________________|\n\t\t\t:";
	}
	else
	{
	cout<<"\n\t\t\t __________________________________";
	cout<<"\n\t\t\t|Incorrect Userid or Password      |";
	cout<<"\n\t\t\t|__________________________________|\n\t\t\t:";
	}
	getch();

};
void A::deposit()
{
	int dep;
	system("cls");
	system("color f2");
	for(int i=0 ; i<30 ; i++)
	{
		
		system("cls");
		cout<<"\n\n\n\n\n\n\n\n\n\n\n                                                         "<<"LOADING";
		cout<<"\xDB";
		Sleep(60);
		system("cls");
	}
	cout<<"\n\t\t     -------Welcome To Deposit Section-------\n\n";
	cout<<"\n\n\n\t\t\t __________________________________";
	cout<<"\n\t\t\t\t\t|Enter the deposit Amount          |";
	cout<<"\n\t\t\t\t\t|__________________________________|\n\t\t\t\t\t:";
	cin>>dep;
	amount=amount+dep;
	cout<<"\n\n\n\t\t\t __________________________________";
	cout<<"\n\t\t\t\t\t|The Total Amount is               |"<<amount;
	cout<<"\n\t\t\t\t\t|__________________________________|\n\t\t\t\t\t:";
	ofstream output;
	output.open("bankdata.txt",ios::app);
	output<<dep<<amount<<endl;
	cout<<"\n\t\t\t\t\t\tdeposite sucessful!!";
	output.close();
	getch();
};
void A::withdrawl()
{
	int wd;
	system("cls");
	system("color f1");
	for(int i=0 ; i<30 ; i++)
	{
		
		system("cls");
		cout<<"\n\n\n\n\n\n\n\n\n\n\n                                                         "<<"LOADING";
		cout<<"\xDB";
		Sleep(60);
		system("cls");
	}
	cout<<"\n\t\t     -------Welcome To Withdrawl Section-------\n\n";
	cout<<"\n\n\n\t\t\t __________________________________";
	cout<<"\n\t\t\t\t\t|Enter the Withdraw Amount         |";
	cout<<"\n\t\t\t\t\t|__________________________________|\n\t\t\t\t\t:";
	cin>>wd;
	amount=amount-wd;
	cout<<"\n\n\n\t\t\t __________________________________";
	cout<<"\n\t\t\t\t\t|The Total Amount is               |"<<amount;
	cout<<"\n\t\t\t\t\t|__________________________________|\n\t\t\t\t\t:";	
	ofstream output;
	output.open("bankdata.txt",ios::app);
	output<<wd<<amount<<endl;
	cout<<"\n\t\t\t\t\t\twithdrawn sucessful!!";
	output.close();
	getch();
}
int main()
{
	int chioce;
	A obj;
	
	menu:
    {
	system("cls");
	system("color f0");
	for(int i=0 ; i<30 ; i++)
	{
		
		system("cls");
		cout<<"\n\n\n\n\n\n\n\n\n\n\n                                                         "<<"LOADING";
		cout<<"\xDB";
		Sleep(30);
		system("cls");
	}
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
	cout<<"\n\t\t\t\t\t|Press-4 Deposit                     |";
	cout<<"\n\t\t\t\t\t|Press-3 Withdraw                    |";
    cout<<"\n\t\t\t\t\t|                                    |";
	sleep(1);
	cout<<"\n\t\t\t\t\t|____________________________________|";
	cout<<"\n\t\t\t\t\t Enter your choice: ";
	cin>>chioce;
	
	switch (chioce)
		{
		case 1:
			obj.registration();
			goto menu;
			break;
		case 2:
			obj.login();
			goto menu;
			break;
		case 3:
			exit(0);
			break;
		case 4:
			obj.deposit();
			goto menu;
			break;
		case 5:
			obj.withdrawl();
			goto menu;
			break;
		default:
			cout<<"\n\t\t\t __________________________________";
			cout<<"\n\t\t\t|Invalid User ID or Password       |";
			cout<<"\n\t\t\t|__________________________________|\n\t\t\t:";
			
		}
    }
	return 0;
}
