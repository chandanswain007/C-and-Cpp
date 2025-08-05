#include<iostream>
#include<string.h>
#include<conio.h>
#include<unistd.h>
#include<windows.h>

#define max 50

using namespace std;

class Student
{
	public:
		char name[40];
		char fname[40];
		char mname[30];
		char mob[30];
		char adress[40];
		char email[50];
		char blood[30];
		char DOB[50];
		char Roll[10];
};

//for Admission
class Admission
{
	public:
		int admit;
		int total;
		int statusc;
		int statuss;
		int statusb;
		class Student std;
		void admissionc();//FOR BCA
		void admissions();//FOR BSC
		void admissionb();//FOR BBA
		void showDetails();
		void shows();
		void show();
		void feeC();
		void feeS();
		void feeB();
		
};

//Global variable
class Admission bca[max];
class Admission bsc[max];
class Admission bba[max];
int counterc= 0,counters= 0,counterb= 0;

//BCA Admission
void Admission :: admissionc()
{
	int i=counterc;
	system("cls");
	cout<<"------- BCA Admission ------"<<endl<<endl;
		cout<<"\nEnter Student name: ";
		cin>>bca[i].std.name;
		cout<<"\nEnter Father name: ";
		cin>>bca[i].std.fname;
		cout<<"\nEnter Mother name: ";
		cin>>bca[i].std.mname;
		cout<<"\nEnter the Email address:";
		cin>>bca[i].std.email;
		cout<<"\nEnter the Mobile no";
		cin>>bca[i].std.mob;
		cout<<"\nEnter the Adress:";
		cin>>bca[i].std.adress;
		cout<<"Sl. :"<<i<<endl;
		cout<<"Enter the roll no:";
		cin>>bca[i].std.Roll;
		cout<<"Press any key to continue:";
		getch();
		
		system("cls");
		feeC();
}

void Admission :: feeC()
{
	int x,avl;
	char rno[10];
	cout<<"------- Readmission & Admision fee -------"<<endl<<endl;
	cout<<"Enter the roll of the student:";
	cin>>rno;
	for(x=0;x<=counterc;x++)
	{
		if(strcmp(bca[x].std.Roll,rno) == 0)
		{
			cout<<"\n\n\n Student name: "<<bca[x].std.name<<endl;
			cout<<"Enter the Amount: ";
			cin>>total;     
			bca[x].admit+=total;
			avl = 50000-bca[x].admit;
			cout<<"Your total pade amount :"<<bca[x].admit<<endl;
			cout<<"Your available amount is :"<<avl<<endl;
			break;
		}
	}
}

void Admission :: feeS()
{
	int x,avl;
	char rno[10];
	cout<<"------- Readmission & Admision fee -------"<<endl<<endl;
	cout<<"Enter the roll of the student:";
	cin>>rno;
	for(x=0;x<=counters;x++)
	{
		if(strcmp(bsc[x].std.Roll,rno) == 0)
		{
			cout<<"\n\n\n Student name: "<<bsc[x].std.name<<endl;
			cout<<"Enter the Amount: ";
			cin>>total;     
			bsc[x].admit+=total;
			avl = 50000-bsc[x].admit;
			cout<<"Your total pade amount :"<<bsc[x].admit<<endl;
			cout<<"Your available amount is :"<<avl<<endl;
			break;
		}
		
	}
}	


void Admission :: feeB()
{
	int x,avl;
	char rno[10];
	cout<<"------- Readmission & Admision fee -------"<<endl<<endl;
	cout<<"Enter the roll of the student:";
	cin>>rno;
	for(x=0;x<=counterb;x++)
	{
		if(strcmp(bba[x].std.Roll,rno) == 0)
		{
			cout<<"\n\n\n Student name: "<<bba[x].std.name<<endl;
			cout<<"Enter the Amount: ";
			cin>>total;     
			bba[x].admit+=total;
			avl = 50000-bba[x].admit;
			cout<<"Your total pade amount :"<<bba[x].admit<<endl;
			cout<<"Your available amount is :"<<avl<<endl;
			break;
		}
	}
}

//BSC Admission
void Admission :: admissions()
{
	int i=counters;
	system("cls");
	cout<<"------- BSC Admission ------"<<endl<<endl;
		cout<<"\nEnter Student name: ";
		cin>>bsc[i].std.name;
		cout<<"\nEnter Father name: ";
		cin>>bsc[i].std.fname;
		cout<<"\nEnter Mother name: ";
		cin>>bsc[i].std.mname;
		cout<<"\nEnter the Email address:";
		cin>>bsc[i].std.email;
		cout<<"\nEnter the Mobile no";
		cin>>bsc[i].std.mob;
		cout<<"\nEnter the Adress:";
		cin>>bsc[i].std.adress;
		
		cout<<"Sl. :"<<i<<endl;
		cout<<"Enter the roll no:";
		cin>>bsc[i].std.Roll;
		cout<<"Press any key to continue:";
		getch();
		
		system("cls");
		feeS();
		
}

//BBA Admission
void Admission :: admissionb()
{
	int i=counterb;
	system("cls");
	cout<<"------- BBA Admission ------"<<endl<<endl;
		cout<<"\nEnter Student name: ";
		cin>>bba[i].std.name;
		cout<<"\nEnter Father name: ";
		cin>>bba[i].std.fname;
		cout<<"\nEnter Mother name: ";
		cin>>bba[i].std.mname;
		cout<<"\nEnter the Email address:";
		cin>>bba[i].std.email;
		cout<<"\nEnter the Mobile no";
		cin>>bba[i].std.mob;
		cout<<"\nEnter the Adress:";
		cin>>bba[i].std.adress;
		cout<<"Sl. :"<<i<<endl;
		cout<<"Enter the roll no:";
		cin>>bba[i].std.Roll;
		cout<<"Press any key to continue:";
		getch();
		
		system("cls");
		feeB();
}

//BCA STUDENT DETAILS
void Admission :: showDetails()
{
	system("cls");
	cout<<"------BCA Student Details------";
	int i;
	for(i=1;i<=counterc;i++)
	{
		cout<<"\n\n\n Student name: "<<bca[i].std.name;
		cout<<"\n Father name: "<<bca[i].std.fname;
		cout<<"\n Mother name: "<<bca[i].std.mname;
		cout<<"\n the Email address:"<<bca[i].std.email;
		cout<<"\n the Mobile no"<<bca[i].std.mob;
		cout<<"\n the Adress:"<<bca[i].std.adress;
		cout<<"\nRoll No. :"<<bca[i].std.Roll<<endl;
		cout<<"\n-------------------------------------------------------";
	}
}

//BSC STUDENT DETAILS
void Admission :: shows()
{
	system("cls");
	cout<<"------BSC Student Details------";
	int i;
	for(i=1;i<=counters;i++)
	{
		
		cout<<"\n\n\n Student name: "<<bsc[i].std.name;
		cout<<"\n Father name: "<<bsc[i].std.fname;
		cout<<"\n Mother name: "<<bsc[i].std.mname;
		cout<<"\n the Email address:"<<bsc[i].std.email;
		cout<<"\n the Mobile no"<<bsc[i].std.mob;
		cout<<"\n the Adress:"<<bsc[i].std.adress;
		cout<<"\n-------------------------------------------------------";
	}
}

//BBA STUDENT DETAILS
void Admission :: show()
{
	system("cls");
	cout<<"------BBA Student Details------";
	int i;
	for(i=1;i<=counterb;i++)
	{
		cout<<"\n\n\n Student name: "<<bba[i].std.name;
		cout<<"\n Father name: "<<bba[i].std.fname;
		cout<<"\n Mother name: "<<bba[i].std.mname;
		cout<<"\n the Email address:"<<bba[i].std.email;
		cout<<"\n the Mobile no"<<bba[i].std.mob;
		cout<<"\n the Adress:"<<bba[i].std.adress;
		cout<<"\n-------------------------------------------------------";
	}
}

int main()
{
	int ch,c;
	Admission o;
	char a[] = "W E L C O M E  T O  C R E A T I V E  T E C H N O  C O L L E G E";
	
	int i;
	cout<<"\n\n\n\n\n\n\n\n\n\n\n\n\n\t\t\t\t";
	for (i=0;i<sizeof(a);i++)
	{
		cout<<a[i];
		Sleep(1);
	}
	sleep(1);
	system("cls");
	men:
		system("cls");
		cout<<"\n\n\t\t\t------Mane Menue------";
	cout<<"\n\n\n\t\t\t[1] For admissioon fecilites:";
	cout<<"\n\n\n\t\t\t[2] For show details:";
	cout<<"\n\n\n\t\t\t[3] For Readmission:";
	cout<<"\n\n\n\t\t\t[4] For Exit:";
	cout<<"\n\n\n\t\t\tEnter your choice:";
	cin>>ch;
	switch(ch)
	{
		case 1: 
		system("cls");
		cout<<"\n\n\n\t\t\t[1] For BCA admission.";
		cout<<"\n\n\n\t\t\t[2] For BSC admission.";
		cout<<"\n\n\n\t\t\t[3] For BBA admission.";
			cout<<"\n\n\n\t\t\tEnter your choice:";
			cin>>c;
			
			
				switch(c){
					case 1: if(counterc<=49)
							{
								counterc++;
								o.admissionc();
							}
							else
							{
								cout<<"\nSeet finished";
							}
							sleep(1);
							goto men;
							break;
							
							
					case 2: if(counters<=49)
								{
									counters++;
									o.admissions();
								}
								else
								{
									cout<<"\nSeet finished";
								}
								cout<<endl<<"Enter any key to continue:"<<endl;
								getch();
								cout<<endl<<"Admission succesful."<<endl;
								sleep(1);
								goto men;
								break;
								
					case 3: if(counterb<=49)
								{
									
									counterb++;
									o.admissionb();
								}
								else
								{
									cout<<"\nSeet finished";
								}
								sleep(1);
								goto men;
								break;
					default :
						cout<<"\n\n\t\tEnter the currect choice:";
						break;
					}
		case 2:
			system("cls");
			cout<<"\n\n\n\t\t\t[1] For BCA admission.";
		cout<<"\n\n\n\t\t\t[2] For BSC admission.";
		cout<<"\n\n\n\t\t\t[3] For BBA admission.";
			cout<<"\n\n\n\t\t\tEnter your choice:";
			cin>>c;
			switch(c)
			{
				case 1 : 
				o.showDetails();
				cout<<endl<<"Press any key to continue:";
				getch();
								goto men;
				break;
				case 2 : 
				o.shows();
				cout<<endl<<"Press any key to continue:";
				getch();
								goto men;
				break;
				case 3:
					o.show();
				cout<<endl<<"Press any key to continue:";
				getch();
								goto men;
					break;
				default : cout<<"Enter currect choice:";
			}
		case 3:
			me:
			system("cls");	
		cout<<"\n\n\n\t\t\t[1] For BCA Readmission.";
		cout<<"\n\n\n\t\t\t[2] For BSC Readmission.";
		cout<<"\n\n\n\t\t\t[3] For BBA Readmission.";
			cout<<"\n\n\n\t\t\tEnter your choice:";
			cin>>c;
			switch(c)
			{
				case 1:
					o.feeC();
					cout<<"Press anyky to continue.";
					getch();
					goto men;
					break;
				case 2:
					o.feeS();
					cout<<"Press anyky to continue.";
					getch();
					goto men;
					break;
				case 3:
					o.feeB();
					cout<<"Press anyky to continue.";
					getch();
					goto men;
					break;
				default :
					cout<<"Enter the currect choice:";
					goto me;
					
			}
			
		case 4:
			exit(0);
		default :
			cout<<"Enter your currect choice.";
	
	}
	
	return 0;
}
