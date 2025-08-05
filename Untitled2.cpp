#include<iostream>
using namespace std;
class A{
	int a;
	
	public:
	   A()
	   {
	   	
	   }
	   A(int x)
	   {
	   	a=x;
	   	
	   	
	   }
	   void check(int z )
	   {
	   	
	   	if(z)
	   	{
	   		cout<<"element are same: ";
		   }
		   else
		   {
		   	cout<<"element are not same: ";
		   }
	   }
	   
	   int  operator ==(A t)
	   {
	
	   	A c;
	   	return  c.a==t.a;
	   }
};

int main()
{
A obj(5),obj2(5),ob;
 int x =obj==obj2;
 
ob.check(x);
	
}
