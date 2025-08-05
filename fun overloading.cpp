#include<iostream>
using namespace std;
class A
{
	public :
		float per(float l, float b)
		{
	cout<<"The perimeter of rectangle is :"<<2*(l+b)<<endl;
		}	
		float per(float l)
		{
			cout<<"The peremeter of square is :"<<l*l<<endl;
		}
		float per(float r1, float r2, float r3)
		{
			cout<<"The peremeter of triangle is :"<<(r1+r2+r3)<<endl;
		}
};
int main()
{
	A obj;
	obj.per(3.4);
	obj.per(2.3,6.7);
	obj.per(3,546,32);
	return 0;	
}
