#include<iostream>
using namespace std;
class A
{
		
	public :
		int x=9, y=8;
		int At()
		{
			
			cout<<x<<endl<<y<<endl;
			cout<<"Inside the fun"<<endl;
		}
		int in(A &ref)
		{
			cout<<ref.x<<ref.y<<endl;
			cout<<"Inside the fan";
		}
};
int main()
{
	A obj;
	obj.At();
	obj.in(obj);
	return 0;
}
