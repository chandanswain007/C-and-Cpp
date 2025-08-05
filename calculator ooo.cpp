#include<iostream>
using namespace std;
int main()
{
	int a,b,choice;
	cout<<"Enter your 1st number :";
	cin>>a;
	cout<<"Enter your 2nd number :";
	cin>>b;
	cout<<"Press 1 for addition"<<endl;
	cout<<"Press 2 for substraction"<<endl;
	cout<<"Press 3 for multiplication"<<endl;
	cout<<"Press 4 for division"<<endl;
	cout<<"Enter your choice:"<<endl;
	cin>>choice;
	switch(choice)
	{
		case 1 : cout<<"The addition is :"<<a+b;
		break;
		case 2 : cout<<"The substraction is :"<<a-b;
		break;
		case 3 : cout<<"the multiplication is :"<<a*b;
		break;
		case 4 : cout<<"The division is :"<<a/b;
		break;
		default : cout<<"Enter a valid choice ";
	}
	return 0;
}
