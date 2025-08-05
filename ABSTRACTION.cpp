#include<iostream>
using namespace std;
class calculator
{
	public:
		void add(int x , int y)
		{
			cout<<"sum is : "<<x+y;
		}
		
		void substract(int x , int y)
		{
			cout<<"substraction is : "<<x-y;
		}
		
		void multiply(int x , int y)
		{
			cout<<"multiply is : "<<x*y;
		}
		
		void divide(int x , int y)
		{
			cout<<"divide is : "<<x/y;
		}
};

int main()
{
	calculator c;
	int x,y;
	cout<<"Enter two no: "<<endl;
	cin>>x>>y;
	
	c.add(x , y);
	c.substract(x , y);
	c.multiply(x , y);
	c.divide(x , y);
	return 0;
}
