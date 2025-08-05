#include<iostream>
using namespace std;
class Employee
{
	public :
		virtual void calculatepay()=0;
};
class hourlyemployee : public Employee
{
	int a;
	public :
		void calculatepay()
	{
		cout<<"enter the payment amount";
		cin>>a;
		cout<<"the 1st employe salary is"<<a<<endl;
	}
};
class salarideemployee : public Employee
{
	int b;
	public :
		
	void calculatepay()
	{
	cout<<"enter the payment amount";
		cin>>b;
		cout<<"the 2nd employee salary is"<<b;
	}
};
int main()
{
	hourlyemployee obj;
	salarideemployee obj1;
	obj.calculatepay();
	obj1.calculatepay();
	return 0;
}
