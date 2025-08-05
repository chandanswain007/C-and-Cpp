#include<iostream>
using namespace std;

int main()
{
	int a[]={22,45,67,34,89,74,55};
	int size, i, j, temp;
	size = sizeof(a) / sizeof(a[0]);
	cout<<size;
	
	for(i = size-2; i>=0; i-- )
	{
		for(j=0; j<=i ; j++)
		{
			if(a[j]> a[j+1])
			{
				temp = a[j];
				a[j] = a[j+1];
				a[j+1] = temp;
			}
		}
	}
	cout<<" After sorting : ";
	
	for(i=0;i<size;i++)
	{
		cout<<a[i]<<"\t";
	}
	return 0;
}
