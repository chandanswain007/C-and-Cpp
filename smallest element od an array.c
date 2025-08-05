#include<stdio.h>
int main()
{
	int arr[50],i,n,smallest;
	printf("Enter the size of the array :");
	scanf("&d",&n);
	printf("Enter the elements inside the array :");
	for (i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("the elements inside the array :");
	for (i=0;i<n;i++)
	{
		printf("%d",arr[i]);
	}
	smallest = arr[0];
	for (i=0;i<n;i++)
	{
		if (arr[i]<smallest)
		{
			smallest=arr[i];
		}
	}
	printf("Smallest element is :%d",smallest);
	return 0;
}
