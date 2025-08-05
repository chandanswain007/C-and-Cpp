#include<stdio.h>
int a[20],n,item,mid=0,e;
int loc=1,b=1;
int main()
{
	int i;
	printf("Enter the size of the array :");
	scanf("%d",&n);
	printf("Enter the element inside the array :");
	for (i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("The elements are :");
	{
		for (i=0;i<n;i++)
		{
			printf("%d",a[i]);
		}
		printf("\n");
	}
	printf("Enter the element you want to search :");
	scanf("%d",&item);
	printf("The element is :");
	while (b<=n)
	{
		e=n;
		mid=(b+e)/2;
		{
			if (item = a[mid])
			{
				loc=mid;
				printf("%d",loc);
			}
			else if (item > a[mid])
			{
				b=mid+1;
				printf("%d",b);
			}
			else
			{
				e=mid-1;
				printf("%d",e);
			}
		}
	}
	return 0;;
}
