#include<iostream>
using namespace std;
class A;
class B
{
	int a;
	public:
		void in()
		{
		cout<<"Enter the no:";
		cin>>a;
		}
		friend void c(B r,A r1);
};
class A
{
	int b;
	public:
		void in()
		{
		cout<<"Enter the no:";
		cin>>b;
		}
		friend void c(B r,A r1);
};
void c(B r,A r1)
{
	int c;
	c=r.a+r1.b;
	cout<<"The sum is:"<<c;
}
int main()
{
	B o;
	o.in();
	A b;
	b.in();
	c(o,b);
	return 0;
}
