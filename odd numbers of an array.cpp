#include<stdio.h>
int main() 
{
 int a[30], i, num, odd;
 printf("\nEnter no of elements :");
 scanf("%d", &num);
 printf("Enter the elements of the array :");
 for (i = 0; i < num; i++)
 scanf("%d", &a[i]);
 printf("The elements of the array :");
 for (i = 0; i < num; i++)
 printf("%d\n", a[i]);
 for (i = 0; i < num; i++) 
 {
 if (a[i]%2!=0)
 {
 printf(" The odd numbers are :%d\n",a[i]);
 }
 }
 return 0;
}
