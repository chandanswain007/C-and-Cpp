#include<stdio.h>
int n,i,item,in,q;
double ad;
double a[20];
int main()
{
	printf("Enter the number of the elements of array :");
	scanf("%d",&n);
	printf("Enter the elemnts inside the array :");
	for (i=0;i<n;i++)
	{
		scanf("%lf",&a[i]);
	}
	printf("The elements are :");
	for (i=0;i<n;i++)
	{
		printf("%lf\n",a[i]);
	}
	printf("The address of the elements are :");
	for (i=0;i<n;i++)
	{
		printf("\n%d\t%d\n",i,&a[i]);
	}
	q=&a[0];
	printf("enter the index no of the array you want to search the address :");
	scanf("%d",&in);
	if (in<n)
	{
	ad=q+in*sizeof(double);
	printf("The address of that index no is :%ld",ad);
	}
	else
	{
		printf("Invalid index .");
	}
	return 0;
}
