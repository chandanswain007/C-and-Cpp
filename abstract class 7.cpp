#include<iostream>
using namespace std;
class A
{
	public :
	int m;
	public :
		virtual void deposit()=0;
		virtual void withdraw()=0;
		void input()
		{
			cout<<"Enter the money :";
			cin>>m;
		}
};
class B : public A
{
	int d,w;
	public :
	void deposit()
	{
		cout<<"Enter the money you want to deposit :";
		cin>>d;
		m=m+d;
	}
	void withdraw()
	{
		cout<<"Enter the money you want to withdraw :";
		cin>>w;
		m=m-w;
		cout<<"The rest money we have :"<<m;
	}
};
int main()
{
	B obj;
	obj.input();
	obj.deposit();
	obj.withdraw();
	return 0;
}
