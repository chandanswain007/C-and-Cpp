//copy constructor
#include<iostream>
using namespace std;
class A
{
	int x,y;
	public :
		A(int x,int y)
		{
			cout<<x<<y;
		}
		A(A &ref)
		{
			cout<<ref.x+ref.y;
		}
};
int main()
{
	A onj(10,20);
	A onj1(onj);
	return 0;
}
