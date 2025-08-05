#include<stdio.h>
int main()
{
	int i,n,a[n];
	printf("Enter the value :");
	scanf("%d",&n);
	printf("Enter the value inside the array :");
	for(i=0;i<=n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("The data inside the array is :");
	for(i=0;i<=n;i++)
	{
		printf("%d",a[i]);
	}
	return 0;
}
