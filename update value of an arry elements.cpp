#include<stdio.h>
int main()
{
	int arr[]={10,20,30,40,50};
	int i,s,c,u;
	printf("array elements are :\n");
	for(i=0;i<5;i++)
	{
		printf("arr[%d]=%d\n",i,arr[i]);
	}
	printf("enter the array index you want to change:\n");
	scanf("%d",&s);
	printf("enter the update value for that index:\n");
	scanf("%d",&u);
	for(i=0;i<5;i++)
	{
		if (i==s)
		arr[i]=u;
		printf("\narr[%d]=%d",i,arr[i]);
	}
	return 0;
}
