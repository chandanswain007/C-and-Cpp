#include<stdio.h>
int main()
{
	int n,i;
	char arr[50];
	printf("Enter the number of elements :");
	scanf("%d",&n);
	printf("Enter the character inside the array :");
	for (i=1;i<n;i++)
	{
		scanf("%s",&arr[i]);
	}
	for (i=1;i<n;i++)
	{
		
		if (arr[0]<arr[i])
		{
			arr[0]=arr[i];
		}
	}
	printf("Largest element =%c",arr[0]);
	return 0;
}
