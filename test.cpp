#include<iostream>
using namespace std;
int main()
{
	int a;
	cout<<"Enter a number :";
	cin>>a;
	while(a%2==0)
	{
		cout<<"The number is "<<a;
		break;
	}
	return 0;
}
