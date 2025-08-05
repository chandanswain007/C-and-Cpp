#include<stdio.h>
int main()
{
	int arr[50],n,i,sum=0;
	printf("Enter the number of elements inside the array :");
	scanf("%d",&n);
	for (i=0;i<n;i++)
	{
		printf("Enter elements %d :",i+1);
		scanf("%d",&arr[i]);
		sum=sum+arr[i];
	}
	printf("The sum of the array is :%d",sum);
	printf("The average of the array is :%0.2f",(float)sum/n);
	return 0;
}
