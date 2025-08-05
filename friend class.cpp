#include<iostream>
using namespace std;
class A
{
	public :
		int a,b,c;
	public :
		void sum()
		{
			cout<<"Enter two number :";
			cin>>a>>b;
		}
		friend class B;
};
void sum(A r)
{
	int c;
	c=r.a+r.b;
	cout<<"The addition is :"<<c;
}
int main()
{
	A obj;
	obj.sum();
	return 0;
}
