#include<iostream>
using namespace std;
int main()
{
	char a[100],n;
	int i,count=0,s;
	cout<<"Enter the size of the string :";
	cin>>s;
	cout<<"enter a name :";
	for(i=0;i<s;i++)
	{
		cin>>a[i];
	}
	cout<<"Enter a character you want to count :";
	cin>>n;
	for(i=0;i<s;i++)
	{
		if(a[i]==n)
		{
			count++;
		}
	}
	cout<<"The chracter is present in that string is :"<<count<<"Times";
	return 0;
}
