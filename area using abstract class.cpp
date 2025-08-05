#include<iostream>
using namespace std;
float b,h,r;
class Shape
{
	public :
		virtual void calculatearea()=0;
		void input()
		{
			cout<<"Enter the breadth and width of the rectangle :"<<endl;
			cin>>b>>h;
			cout<<"Enter the radius of the circle :"<<endl;
			cin>>r;
		}
		
};
class Rectangle : public Shape
{
	public :
		void calculatearea()
		{
			cout<<"The area of rectangle is :"<<0.5*b*h<<endl;
		}
};
class Circle : public Shape
{
	public :
		void calculatearea()
		{
			cout<<"The area of the circle is :"<<3.14*r*r<<endl;
		}
};
int main()
{
	Rectangle obj1;
	obj1.input();
	obj1.calculatearea();
	Circle obj2;
	obj2.calculatearea();
	return 0;
}
