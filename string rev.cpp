#include<stdio.h>
#include<string.h>
using namespace std;
int main()
{
	string n,r;
	printf("Enter the string :");
	scanf("%s",&n);
	r = strrev(n);
	printf("The reversed string is :",r);
	return 0;
}
