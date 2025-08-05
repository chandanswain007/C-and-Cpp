#include<iostream>
using namespace std;
class A
{
	private :
		int a,b;
	public :
		void set()
		{
			cout<<"Enter two number :";
			cin>>a>>b;
		}
		friend void get(A ref);
};
void get(A ref)
{
	cout<<"The two numbers are :"<<ref.a<<ref.b;
};
int main()
{
	A ob;
	ob.set();
	get(ob);
	return 0;
}
