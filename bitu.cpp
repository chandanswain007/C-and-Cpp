#include<stdio.h>
int main()
{
	int a,b;
	printf("Enter the nos:");
	scanf("%d%d",&a,&b);
	a=b+a;
	b=a-b;
	a=a-b;
	
	printf("Swap value is:%d\n%d",a,b);
	return 0; 
}
