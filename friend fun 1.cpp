#include<iostream>
using namespace std;
class A
{
	private :
		int a,b;
	public :
		void set()
		{
			a=10;
			b=20;
		}
		friend void get(A ref);
};
void get(A ref)
{
	cout<<"The addition is :"<<ref.a+ref.b;	
};
int main()
{
	A obj;
	obj.set();
	get(obj);
	return 0;
}

