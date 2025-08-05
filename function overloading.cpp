#include<iostream>
using namespace std;
class A
{
	public:
		void get()
		{
			
		}
		void get(int a,int b)
		{
			cout<<a<<b;
		}
};
int main()
{
	A obj;
	obj.get();
	obj.get(10,20);
	return 0;
}
