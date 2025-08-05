#include<iostream>
using namespace std;
int main()
{
	int a;
	cout<<"Enter a number :";
	cin>>a;
	try
	{
		if(a%2==0)//risky code
		{
			cout<<a<<"is even"<<endl;
		}
	}
	catch(int a)
	{
		cout<<a<<"is odd";
	}
	return 990;
}
