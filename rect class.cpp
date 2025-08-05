#include<iostream>
using namespace std;
class Rectangle
{
	public :
		float l,w;
		void calculate() 
		{
			cout<<"Enter the lenghth :";
			cin>>l;
			cout<<"Enter the width :";
			cin>>w;
			cout<<"The area is :"<<l*w<<endl;
			cout<<"The perimeter is :"<<2*(l+w)<<endl;
		}
};
int main()
{
	Rectangle obj;
	obj.calculate();
	return 0;
}
