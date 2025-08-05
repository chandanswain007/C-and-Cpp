#include<iostream>
using namespace std;
int a,b,c;
class A
{
	
	public :
		void input()
		{
			cout<<"Enter the input :"<<endl;
			cin>>a>>b;
		}
};
class B
{
	
	public :
		void add()
		{
			c=a+b;
			cout<<"The addition is :"<<c<<endl;
		}
};
class C
{
	protected :
		int c;
	public :
		void sub()
		{
			c=a-b;
			cout<<"The substraction is :"<<c<<endl;
		}
};
class D
{
	
	public :
		void mul()
		{
			c=a*b;
			cout<<"The multiplication is :"<<c<<endl;
		}
};
class E : public A,public B,public C,public D
{
	
	public :
		void div()
		{
			c=a/b;
			cout<<"The division is :"<<c<<endl;
		}
};
int main()
{
	E obj;
	obj.input();
	obj.add();
	obj.sub();
	obj.mul();
	obj.div();
	return 0;
}
