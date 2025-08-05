#include<iostream>
using namespace std;
	class A
	{
		protected :
			void pr()
			{
			int a=90;
			int b=80;
			cout<<a<<b;
			}
			void p();
			
	};
class B: public A
{
	public :
		void p()
		{
			cout<<a+b;
		}
	
};
int main()
{
	A obj;
	obj.pr();
	obj.p();
	return 0;
}
