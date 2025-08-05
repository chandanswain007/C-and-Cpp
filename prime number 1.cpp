#include<iostream>
using namespace std;
int main()
{
	int i,counter,j;
	for(i=1;i<=100;i++)
	{
			counter=0;
		for(j=1;j<=i;j++)
		{
		
			if(i%j==0)
			{
				counter++;	
			}
		}
		if(counter==2)
		{
			cout<<i<<endl;
		}
	}
	return 0;
}
