#include<iostream>
using namespace std;
class B
{
	private :
		int a,b,c;
	public :
		void set()
		{
			cout<<"Enter 3 value :";
			cin>>a>>b>>c;
		}
		void operator ++()
		{
			++a;
			++b;
			++c;
			cout<<a<<b<<c;
		}
	//	friend void get(B r);
};
/*void get(B r)
{
	
};*/
int main()
{
	B obj;
	obj.set();
	obj.operator ++();
	//obj.get();
	return 0;
}
