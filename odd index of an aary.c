#include<stdio.h>
int main()
{
	int i,arr[]={1,2,3,4,5};
	int length = sizeof(arr)/sizeof(arr[0]);
	printf("Elements of array present in the odd position :");
	for (i=1;i<length;i+=2)
	{
		if (i>0)
		{
			printf("%d\n",arr[i]);
		}
	}
	return 0;
}
