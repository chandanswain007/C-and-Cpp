#include<iostream>
#include<unistd.h>
using namespace std;
class A
{
	protected :
		int a,b,c;
	public :
		void add()
		{
			system("color 7");
			cout<<"Enter the input :";
			cin>>a>>b;
			c=a+b;
			cout<<"The addition is :"<<c<<endl;
		}
};
class B : public A
{
	protected :
		int c;
	public :
		void sub()
		{
			system("color 8");
		    cout<<"Enter the input :";
			cin>>a>>b;	
			c=a-b;
			cout<<"The substraction is :"<<c<<endl;
		}
};
class C : public B
{
	protected :
		int c;
	public :
		void mul()
		{
			system("color 7");
			cout<<"Enter the input :";
			cin>>a>>b;
			c=a*b;
			cout<<"The multiplication is :"<<c<<endl;
		}
};
class D : public C
{
	protected :
		int c;
	public :
		void div()
		{
			system("color 6");
			cout<<"Enter the input :";
			cin>>a>>b;
			c=a/b;
			cout<<"The division is :"<<c<<endl;
		}
};
int main()
{
	int c;
	D obj;
	{	
	system("color 5");
	cout<<"################## WELCOME TO THE CALCULATOR####################"<<endl;
	menu :
		{
			system("color 4");
			sleep(1);
	cout<<"Press 1 for addition "<<endl;
	sleep(1);
	cout<<"Press 2 for substraction "<<endl;
	sleep(1);
	cout<<"Press 3 for multiplication "<<endl;
	sleep(1);
	cout<<"Press 4 for division "<<endl;
	sleep(1);
	cout<<"Press 5 for exit "<<endl;
	sleep(1);
	cout<<"Enter your choice :";
	cin>>c;
    	}
    system("cls");
	}
	switch (c)
	{
		
		case 1 : obj.add(); goto menu;
		break;
		case  2 : obj.sub(); goto menu;
		break;
		case 3 : obj.mul(); goto menu;
		break;
		case 4 : obj.div(); goto menu;
		break;
		case 5 : exit(1);
		break;
		default : cout<<"Enter a valid choice :";
		break;
	}
	return 0;
}
