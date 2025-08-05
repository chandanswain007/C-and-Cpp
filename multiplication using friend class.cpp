#include<iostream>
using namespace std;
class A
{
	private :
		int a,b,c,d;
	public :
		void multiply()
		{
			cout<<"Enter four numbers :";
			cin>>a>>b>>c>>d;
		}
		friend class B;
};
class B
{
	private :
		int e;
	public :
		void multiplication(A r)
		{
		e=r.a*r.b*r.c*r.d;
		cout<<"The multiplication is :"<<e;	
		}
};
int main()
{
	A obj;
	obj.multiply();
	B obj1;
	obj1.multiplication(obj);
	return 0;
}
