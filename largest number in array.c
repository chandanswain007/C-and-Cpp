#include<stdio.h>
int main()
{
	int a[50];
	int i,n;
	printf("Enter the number of the elements of array :");
	scanf("%d",&n);
	printf("Enter the elements inside the array :");
	for(i=0;i<n-1;i++)
	{
		scanf("%d\n",&a[i]);
	}
	printf("The array elements are :");
	for(i=0;i<=n-1;i++)
	{
		printf("%d\n",a[i]);
	}
	if (a[0]>a[1] && a[0]>a[2]  && a[0]>a[3] && a[0]>a[4] && a[0]>a[5])
	{
		printf("a[0] is  big");
	}
	if (a[1]>a[0] && a[1]>a[2]  && a[1]>a[3] && a[1]>a[4] && a[1]>a[5])
	{
		printf("a[1] is  big");
	}
	if (a[2]>a[0] && a[2]>a[1]  && a[2]>a[3] && a[2]>a[4] && a[2]>a[5])
	{
		printf("a[2] is  big");
	}
	if (a[3]>a[1] && a[3]>a[2]  && a[3]>a[0] && a[3]>a[4] && a[3]>a[5])
	{
		printf("a[3] is  big");
	}
	if (a[4]>a[1] && a[4]>a[2]  && a[4]>a[3] && a[4]>a[0] && a[4]>a[5])
	{
		printf("a[4] is  big");
	}
	if (a[5]>a[1] && a[5]>a[2]  && a[5]>a[3] && a[5]>a[4] && a[5]>a[0])
	{
		printf("%d is  big",a[4]);
	}
	return 0;
}
