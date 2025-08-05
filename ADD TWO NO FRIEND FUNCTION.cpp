#include<iostream>
using namespace std;
class Add
{
	private:
		int a,b;
	public:
		void add()
		{
		cout<<"Enter the both no:";
		cin>>a>>b;
		}
		friend void res(Add r);
};
void res(Add r)
{
	int c;
	c=r.a + r.b;
	cout<<"The sum is:"<<c;
}
int main()
{
	Add a;
	a.add();
	res(a);
	return 0;
}
