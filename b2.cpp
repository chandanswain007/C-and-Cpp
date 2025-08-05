#include<iostream>
using namespace std;
int a,b;
class A
{
	protected:
		int c;
	public:
		void add()
		{
			cout<<" Enter the two nos : ";
			cin>>a>>b;
			c=a+b;
			cout<<" The addition is : "<<c<<endl;
			system("color 1");
		}
};
class B: public A
{
	protected:
		int c;
	public:
		void sub()
		{
			cout<< " Enter the two nos :";
			cin>>a>>b;
			c=a-b;
			cout<<" The subtraction is : "<<c<<endl;
			system("color 5");
		}
};
class C: public B
{
	protected:
		int c;
	public:
	    void mul()
		{
			cout<< "Enter the two nos : ";
			cin>>a>>b;
			c=a*b;
			cout<<" The multiplication is: "<<c<<endl;
			system("color B");
		 } 
};
class D: public C
{
	protected:
		int c;
	public:
		void div()
		{
			cout<< "Enter the two values : ";
			cin>>a>>b;
			c=a/b;
			cout<< " The division is : "<<c<<endl;
			system("color C");
		}
};

int main()
{
	D obj;
	int ch;
	int i,n;
	cout<<"Enter the times you want to use the calculator : ";
	cin>>n;
	for(i=1;i<=n;i++)
  {
	cout<<" Press 1 for addition: "<<endl;
	cout<<" Press 2 for subtraction: "<<endl;
	cout<<" press 3 for multiplication: "<<endl;
	cout<<" Press 4 for division: "<<endl;
	cout<<" Enter your choice: "<<endl;
	cin>>ch;
	system("cls");
	system("color 4");
	switch(ch)
	{
		case 1: obj.add();
		break;
		case 2: obj.sub(); 
		break;
		case 3: obj.mul();
		break;
		case 4: obj.div();
		break;
		case 5: exit(0);
		break;
		default: cout<<" Enter any valid choice !! : ";
		break;
	}
  }
	return 0;
}
