#include<iostream>
using namespace std;
class A
{
	public :
		int x, a;
		void set()
		{
			x=8;
			a=9;
		}
		A operator ==(A &ref)
		{
			
			if(x==a)
			{
				cout<<"equal";
			}
			else
			{
				cout<<"Not equal";
			}
		}
};
int main()
{
	A obj;
	obj.set();
	obj.operator==(obj);
	return 0;
}
