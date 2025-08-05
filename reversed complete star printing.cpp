#include<iostream>
using namespace std;
int main()
{
	int i,j;
	for(i=5;i>0;i--)
	{
		for(j=0;j<i-1;j++)
		{
			cout<<" ";
		}
		for(int k=0;k<5-i;k++)
		{
			cout<<"*";
		}
		cout<<endl;
	}
	for(i=1;i<5;i++)
	{
		for(j=1;j<i;j++)
		{
			cout<<" ";
		}
		for(int k=0;k<5-i;k++)
		{
			cout<<"*";
		}
		cout<<endl;
	}
	return 0;
}
