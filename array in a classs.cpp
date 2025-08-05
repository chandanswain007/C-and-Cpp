#include<iostream>
using namespace std;
class Array
{
	private:
		int a[5];
	public:
		void getdata();
		void display();
		void sum();
};
void Array :: getdata()
{
	int i;
	cout<<"Enter the data: ";
	for(i=0;i<5;i++)
	{
		cin>>a[i];
	}
}
void Array :: display()
{
	int i;
	cout<<"The data are: ";
	for(i=0;i<5;i++)
	{
		cout<<a[i]<<endl;
	}
}
void Array ::sum()
{
	int i,s=0;
	
	for(i=0;i<5;i++)
	{
		s=s+a[i];
	}
	cout<<"The sum is: "<<s<<endl;
}
int main()
{
	Array obj;
	obj.getdata();
	obj.display();
	obj.sum();
	return 0;
}
