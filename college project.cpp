#include<iostream>
#include<string.h>
using namespace std;
static int counterb=0,counterc=0,counters=0;
string referance[50];
class BBA
{
	public :
		string sname[50];
		string fname[50];
		string mname[50];
		string email[50];
		string blood[30];
		int mob[50];
		int DOB[50];
		int rollno[50];
	void input()
	{
		cout<<"!!!!!!!!!!!!!!!!!!!! REGISTRATION OPENED FOR BBA !!!!!!!!!!!!!!!!!!!!"<<endl;
		cout<<"Enter Students Name :";
		cin>>sname[counterb];
		cout<<"Enter Fathers Name :"<<endl;
		cin>>fname[counterb];
		cout<<"Enter Mothers Name :"<<endl;
		cin>>mname[counterb];
		cout<<"Enter your Email id :"<<endl;
		cin>>email[counterb];
		cout<<"Enter your mobile no :"<<endl;
		cin>>mob[counterb];
		cout<<"Enter you Date Of Birth :"<<endl;
		cin>>DOB[counterb];
		cout<<"Enter your Rollno :"<<endl;
		cin>>rollno[counterb];
		cout<<"Enter your Bloodgroup :"<<endl;
		cin>>blood[counterb];
		cout<<"Enter your reference :"<<endl;
		cin>>referance[counterb];
		counterb++;
	}
};
class BCA
{
	public :
		string sname[50];
		string fname[50];
		string mname[50];
		string email[50];
		long int mob[50];
		int DOB[50];
		int rollno[50];
		string blood[30];
	void input1()
	{
		cout<<"!!!!!!!!!!!!!!!!!!!! REGISTRATION OPENED FOR BCA !!!!!!!!!!!!!!!!!!!!"<<endl;
		cout<<"Enter Students Name :";
		cin>>sname[counterc];
		cout<<"Enter Fathers Name :"<<endl;
		cin>>fname[counterc];
		cout<<"Enter Mothers Name :"<<endl;
		cin>>mname[counterc];
		cout<<"Enter your Email id :"<<endl;
		cin>>email[counterc];
		cout<<"Enter your mobile no :"<<endl;
		cin>>mob[counterc];
		cout<<"Enter you Date Of Birth :"<<endl;
		cin>>DOB[counterc];
		cout<<"Enter your Rollno :"<<endl;
		cin>>rollno[counterc];
		cout<<"Enter your Bloodgroup :"<<endl;
		cin>>blood[counterc];
		cout<<"Enter your reference :"<<endl;
		cin>>referance[counterc];
		counterc++;
	}
};
class BSC
{
	public :
		string sname[50];
		string fname[50];
		string mname[50];
		string email[50];
		long int mob[50];
		int DOB[50];
		int rollno[50];
		string blood[30];
	void input2()
	{
		cout<<"!!!!!!!!!!!!!!!!!!!! REGISTRATION OPENED FOR BSC !!!!!!!!!!!!!!!!!!!!"<<endl;
		cout<<"Enter Students Name :";
		cin>>sname[counters];
		cout<<"Enter Fathers Name :"<<endl;
		cin>>fname[counters];
		cout<<"Enter Mothers Name :"<<endl;
		cin>>mname[counters];
		cout<<"Enter your Email id :"<<endl;
		cin>>email[counters];
		cout<<"Enter your mobile no :"<<endl;
		cin>>mob[counters];
		cout<<"Enter you Date Of Birth :"<<endl;
		cin>>DOB[counters];
		cout<<"Enter your Rollno :"<<endl;
		cin>>rollno[counters];
		cout<<"Enter your Bloodgroup :"<<endl;
		cin>>blood[counters];
		cout<<"Enter your reference :"<<endl;
		cin>>referance[counters];
		counters++;
	}
};
int main()
{
	BBA obj;
	obj.input();
	BCA obj1;
	obj1.input1();
	BSC obj2;
	obj2.input2();
	return 0;
}
