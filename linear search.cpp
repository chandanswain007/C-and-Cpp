#include<iostream>
using namespace std;
int main()
{
	int a[5]={10,20,30,40,50};
	int i,item;
	cout<<"Enter the number you want to search :";
	cin>>item;
	while(i<5)
	{
		if(a[i]==item)
		{
			cout<<"Item found"<<item;
			break;
		}
		i++;
	}
	if(a[i]>item)
	{
		cout<<"Item not found";
	}
	return 0;
}
