#include<iostream>
using namespace std;
int main()
{
	int a[100],s,i,item,lw,up,mid,f;
	cout<<"Enter the size of the array :";
	cin>>s;
	cout<<"Enter the elements inside the array :";
	for(i=0;i<s;i++)
	{
		cin>>a[i];
	}
	cout<<"Enter the item you want to search :";
	cin>>item;
	for(i=0;i<s;i++)
	{
		lw=a[0];
		up=a[s-1];
		mid=(lw+up)/2;
		if(a[mid]==item)
		{
			f=1;
		}
		else if(a[mid]<item)
		{
			lw=mid+1;
			mid=(lw+up)/2;
			f=1;
		}
		else
		{
			lw=mid-1;
			mid=(lw+up)/2;
			f=1;
		}
		i++;
	}
	if(f=1)
	{
		cout<<"Item found";
	}
	if(f!=1)
	{
		cout<<"Item not found";
	}
	return 0;
}
