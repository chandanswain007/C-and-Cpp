#include<iostream>
using namespace  std;
class A{
	int a;
	public: 
	 A (int x)
	 {
	 	a=x;
	 }
	 int operator ==(A &ob)
	 {
	 	if(a == ob.a)
	 	{
	 		return 1;
		 }
		 else
		 return 0;
	 }
};
int main()
{
	A ob1(5),ob2(5);
	if(ob1==ob2)
	{
		cout<<"equal";
	}
	else
	{
		cout<<"not equal";
	}
}
