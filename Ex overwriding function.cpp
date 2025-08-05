#include<iostream>
using namespace std;
class A
{
	public:
		void math()
		{
			int a,b,c;
			a=5;
			b=5;
			c=a+b;
			cout<<"The sum of A class = "<<c<<endl;
		}
};
class B :public A
{
		public:
		void math()
		{
			int a,b,c;
			a=9;
			b=8;
			c=a+b;
			cout<<"The sum of B class = "<<c<<endl;
		}
};
int main()
{
	B b;
	b.math();
	b.A::math();
}
