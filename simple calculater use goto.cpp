#include<stdio.h>
int main()
{
	int a,b,c;
	printf("enter the nod:");
	scanf("%d%d",&a,&b);
	
	printf("press 1 for addition.\n");
	printf("press 2 for multiplication.\n");
	printf("press 3 for devison.\n");
	printf("press 4 for substraction.\n");
	
	printf("enter your choice:");
	scanf("%d",&c);
	
	if(c=1)
	{
		goto add;
	}
	
	else if(c=2)
	{
		goto mul;
	}
	
	else if(c=3)
	{
		goto dev;
	}
	
	else if(c=4)
	{
		goto sub;
	}
	else
	printf("enter your choise.")
	add:
		printf("add is %d",a+b);
	mul:
	printf("mul is %d",a*b);
	
	dev:
	printf("dev is %d",a/b);
	
	sub:
	printf("sub is %d",a-b);
	
		
	
	return 0;
}
