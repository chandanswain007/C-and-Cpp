#include<iostream>
using namespace std;
class A
{
		int x=9, y=8;
	public :
		A()
		{
			cout<<x<<endl<<y<<endl;
			cout<<"Inside the constructor"<<endl;
		}
		A(A &ref)
		{
			(*this).x=ref.x;
			(*this).y=ref.y;
			cout<<x<<y<<endl;
			cout<<"Inside the copy constructor";
		}
};
int main()
{
	A obj;
	A obj1(obj);
	return 0;
}
