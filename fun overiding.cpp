#include<iostream>
using namespace std;
class A
{
	public :
		void math()
		{
			int a,b,c;
			a=5;b=5;
			c=a+b;
			cout<<"The sum of A class :"<<c<<endl;
		}
};
class B : public A
{
	public :
		void math(int a, int b)
		{
			int c;
			a=8;b=8;
			c=a+b;
			cout<<"The sum of B class :"<<c<<endl;
		}
};
int main()
{
	A obj;
	obj.math();
	B obj1;
	obj1.math(8,8);//take the value as argument
	//obj.A :: math();
	return 0;
}
