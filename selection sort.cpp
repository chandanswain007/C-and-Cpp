#include<iostream>
using namespace std;
int main()
{
	int a[100],s,i,j;
	cout<<"Enter the size of the array :";
	cin>>s;
	cout<<"Enter elements inside the array :";
	for(i=0;i<s;i++)
	{
		cin>>a[i];
	}
	for(i=0;i<s-1;i++)
	{
		for(j=i+1;j<s;j++)
		{
			if(a[i]>a[j])
			{
				int temp=a[i];
				a[i]=a[j];
				a[j]=temp;
			}
		}
	}
	cout<<"After sorting :";
	{
		for(i=0;i<s;i++)
		{
			cout<<a[i]<<endl;
		}
	}
	return 0;
}
