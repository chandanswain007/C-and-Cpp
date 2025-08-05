#include<iostream>
using namespace std;
class Shape
{
	public :
		virtual void Draw()=0;
};
class Circle : public Shape
{
	public :
		void Draw()
		{
			cout<<"This is a Circle";
		}
};
class Rectangle : public Shape
{
	public :
		void Draw()
		{
			cout<<"This is a Rectangle";
		}
};
class Triangle : public Shape
{
	public :
		void Draw()
		{
			cout<<"This is a Triangle";
		}
};
int main()
{
	
	Circle obj;
	Rectangle obj1;
	Triangle obj2;
	obj.Draw();
	obj1.Draw();
	obj2.Draw();
	return 0;
}
