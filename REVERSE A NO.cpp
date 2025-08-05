#include<iostream>
using namespace std;
int main()
{
	int n,rev=0,rem;
	cout<<"Enter the numbwr:";
	cin>>n;
	while(n!=0)
	{
		rem=n%10;
		rev=rev*10+rem;
		n=n/10;
		
	}
	cout<<"The teverse is : "<<rev;
	return 0;
}
