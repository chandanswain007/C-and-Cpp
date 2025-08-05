#include<iostream>
using namespace std;
class A
{
	public :
		int a,b;
		void get(int x,int y)
		{
			a=x;
			b=y;
		}
};
class B : public A
{
	public :
		void get(int x, int y)
		{
			a=x;
			b=y;
			cout<<a<<b;
		}
};
int main()
{
	B obj;
	B obj1;
	B obj2;
	obj.get(10,20);
	obj1.get(20,30);
	obj2.get(30,40);
	return 0;
}
