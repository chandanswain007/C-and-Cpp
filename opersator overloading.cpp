#include<iostream>
using namespace std;
int a,b,c;
class A
{
	public :
		void getdata(int x,int y,int z)
		{
			a=x;
			b=y;
			c=z;
		}
		void operator -()
		{
			a=-a;
			b=-b;
			c=-c;
		}
		void display()
		{
			cout<<"a="<<a<<endl;
			cout<<"b="<<b<<endl;
			cout<<"c="<<c<<endl;
		}
};
int main()
{
	A obj;
	obj.getdata(10,-20,30);
	obj.operator -();
	obj.display();
	return 0;
}
