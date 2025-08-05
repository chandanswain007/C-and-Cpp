#include<iostream>
using namespace std;
class Circle
{
	public :
			float radius;
		void get()
		{
			cout<<"Enter the radius of the circle :";
			cin>>radius;
		}
		void calculate()
		{
			cout<<"The area is  :"<<3.141*radius*radius<<endl;
			cout<<"The circumference is :"<<2*radius<<endl;
		}
};
int main()
{
	Circle obj;
	obj.get();
	obj.calculate();
	return 0;
}
