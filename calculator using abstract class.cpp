#include<iostream>
using namespace std;
float c1,c2;
int choice;
class A
{
	public :
		virtual void calculator()=0;
		void input()
		{
			cout<<"Enter two input :"<<endl;
			cin>>c1>>c2;
		}
};
class B : public A
{
	public :
		void calculator()
		{
			cout<<"The addition is :"<<c1+c2<<endl;
			cout<<"The substraction is :"<<c1-c2<<endl;
			cout<<"The multiplication is :"<<c1*c2<<endl;
			cout<<"The division is :"<<c1/c2<<endl;
		}
};
int main()
{
	cout<<"$$$$$$$$$$$WELCOME TO THE CALCULATOR$$$$$$$$$$$$$"<<endl;
	menu :
		{
	cout<<"Press 1 for input ."<<endl;
	cout<<"Press 2 for calculation ."<<endl;
	cout<<"Press 3 for exit ."<<endl;
	cout<<"Enter your choice ."<<endl;
	cin>>choice;
		}
	switch(choice)
	{
		case 1 : void input();
		break;
		case 2 : void calculation();
		break;
		case 3 : exit(0);
		break;
		default : cout<<"ABE CHUTIYA HAI KYA ???????????????"<<endl;
		break;
	}
	B obj;
	obj.input();
	obj.calculator();
	goto menu;
	return 0;
}
