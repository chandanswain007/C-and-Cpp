//copy constructor
#include<iostream>
using namespace std;
class A
{
	int a,b;
	public :
		A(int x,int y)
		{
			a=x;
			b=y;
			cout<<a<<b<<endl;
		}
		A(A &ref)
		{
			cout<<ref.a+ref.b;
		}
};
int main()
{
	A onj(10,20);
	A onj1(onj);
	return 0;
}
