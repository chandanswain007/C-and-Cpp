#include<iostream>
using namespace std;
class A
{
	private :
		float a,b;
	public:
		void input()
		{
			cout<<"Enter the both element:";
			cin>>a>>b;
			
		}
		friend class B;
		friend class C;
};
class B
{
	private:
		float c;
	public:
		void sum(A a)
		{
			c=a.a+a.b;
			cout<<"The sum is:"<<c<<endl;
		}
};
class C
{
	private:
		float c;
	public:
		void mul(A a)
		{
			c=a.a*a.b;
			cout<<"The multiplication is:"<<c;
		}
};
int main()
{
	A obj;
	obj.input();
	B obj1;
	obj1.sum(obj);
	C obj2;
	obj2.mul(obj);
	return 0;
	
}
