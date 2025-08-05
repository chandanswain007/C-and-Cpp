#include<stdio.h>
int main()
{
	int age;
	printf("Enter your age :");
	scanf("%d",&age);
	if (age>18)
	{
		goto vote;
	}
	else
	{
		goto notvote;
	}
	vote :
		{
			printf("You are eligible for vote");
				return 0;
		}
	notvote :
		{
			printf("You are not eligible for vote");
				return 0;
		}
}
