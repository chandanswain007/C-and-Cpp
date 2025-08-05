#include<iostream>
using namespace std;
int main()
{
	int n,r,q,temp;
	cout<<"Enter a number :";
	cin>>n;
	while(n>=q)
	{
		n=n/10;
		r=n%10;
		temp=temp+r;
	}
	cout<<"The reversed number is :"<<temp;
	return 0;
}
