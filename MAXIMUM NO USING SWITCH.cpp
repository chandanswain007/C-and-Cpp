#include<iostream>
using namespace std;
int main()
{
	int a,b;
	cout<<"Enter two no: ";
	cin>>a>>b;
	switch(a<b)
	{
		case 0: cout<<a<<"big";
		break;
		case 1: cout<<b<<"big";
		break;
	}
	return 0;
}
