#include<iostream>
using namespace std;
class Add
{
	private:
		int a,b;
	public:
		void in()
		{
			cout<<"Enter both no";
			cin>>a>>b;
			
		}
		friend void sum(Add r);
};
void sum(Add r)
{
	int c=0;
	c=r.a+r.b;
	cout<<"sum is "<<c;
}
int main()
{
	Add obj;
	obj.in();
	sum(obj);
	
	return 0;
}
