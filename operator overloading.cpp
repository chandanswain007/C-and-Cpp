#include<iostream>
using namespace std;
class A
{
	public :
		int x,y,z;
		void input(int a, int b, int c)
		{
			x=a;
			y=b;
			z=c;
		}
	/*	void operator++()
		{
			x=-x;
			y=-y;
			z=-z;
			cout<<x<<y<<z<<endl;
		}*/
		void operator++()
		{
			++x;
			++y;
			++z;
			cout<<x<<y<<z<<endl;
		}
		void operator-()
		{
			x=-x;
			y=-y;
			z=-z;
			cout<<x<<y<<z<<endl;
		}
		void operator--()
		{
			--x;
			--y;
			--z;
			cout<<x<<y<<z<<endl;
		}
};
int main()
{
	A obj;
	obj.input(10,20,30);
	obj.operator++();
	obj.operator++();
	obj.operator++();
	obj.operator-();
	obj.operator-();
	return 0;
}
