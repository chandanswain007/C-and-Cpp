#include<iostream>
using namespace std;
class Test
{
	int a,b;
	public :
		Test()
		{
			a=0;
			b=0;
		}
		Test(int x,int y)
		{
			a=x;
			b=y;
		}
		Test operator +(Test t);
		void display();
};
Test Test :: operator +(Test t)
{
	Test temp;
	temp.a=a+t.a;
	temp.b=b+t.b;
	return temp;
}
void Test :: display()
{
	cout<<"a="<<a<<endl;
	cout<<"b="<<b<<endl;
}
int main()
{
	Test t1;
	t1=Test(10,20);
	t1.display();
	return 0;
}
