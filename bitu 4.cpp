#include <stdio.h>

int main()
{
    int num,r,sum=0,t;

    printf("Input  a number: ");
    scanf("%d",&num);

    for(t=num;num!=0;num=num/10)
    {
         r=num % 10;
         sum=sum+(r*r*r);
    }
    if(sum==t)
         printf("%d is an Armstrong number.\n",t);
    else
         printf("%d is not an Armstrong number.\n",t);

}


