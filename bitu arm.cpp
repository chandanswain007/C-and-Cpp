#include<stdio.h>
int main()
{
	int n,t=0,r,p;
	printf("enter a number:");
	scanf("%d",&n);
	p=n;
	for(t=n;n=n/10;t++)
	{
	r=n%10;
	
	t=t+(r*r*r);
	break;
	}
	if(t==p)
	
	printf("it is a armstrong no.");
	
	else
	
	printf("it is not a armstrong no.");
	
	return 0;
}
