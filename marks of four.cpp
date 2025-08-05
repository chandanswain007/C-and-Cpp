#include<stdio.h>
int main()
{
	int m,e,c,p;
	printf("Enter the mark 1st student :");
	scanf("%d",&m);
	printf("Enter the mark 2nd student :");
	scanf("%d",&e);
	printf("Enter the mark of 3rd student :");
	scanf("%d",&p);
	printf("Enter the mark of 4th student :");
	scanf("%d",&c);
	printf("The marks of 1st,2nd,3rd,4th students are :%d\t%d\t%d\t%d\n",m,e,p,c);
	if (m>e && m>c && m>p)
	{
		printf("1st student contains highest mark among four of them.");
	}
	else if (e>m && e>c && e>p)
	{
		printf("2nd student contains highest mark among four of them.");
	}
	else if (p>m && p>e && p>c)
	{
		printf("3rd student contains highest mark among four of them.");
	}
	else
	{
		printf("4th student contains highest mark among four of them.");
	}
	return 0;
}
