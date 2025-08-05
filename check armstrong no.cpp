#include<iostream>
using namespace std;
int main()
{
	int n,rem,sum,c;
	cout<<"Enter the number:";
	cin>>n;
	c=n;
	while(n!=0)
	{
		rem=n%10;
		sum=sum+(rem*rem*rem);
		n=n/10;
	}
	if(sum==c)
	{
		cout<<c<<"Is a Armstrong number";
		
	}
	else
	{
		cout<<c<<"Is not a Armstrong number";
	}
	return 0;
}
