#include<iostream>
using namespace std;
int main()
{
	int i,j=0,k=0;
	
	int a[10];
	int b[j];
	int c[k];
	cout<<"Enter the element in side array ."<<endl;
	for(i=0;i<10;i++)
	{
		cin>>a[i];
	}
	cout<<endl<<"Even & Odd element are."<<endl;
	for(i=0;i<10;i++)
	{
		if(a[i]%2 == 0)
		{
			cout<<"a["<<i<<"] = "<<a[i]<<endl;
			b[j]=a[i];
			cout<<"b["<<j<<"] = "<<b[j]<<endl;
			cout<<"j = "<<j<<endl;
			j++;
			cout<<"j = "<<j<<endl;
		}
		else
		{
			cout<<"a["<<i<<"] = "<<a[i]<<endl;
			c[k]=a[i];
			cout<<"c["<<k<<"] = "<<c[k]<<endl;
			cout<<"k = "<<k<<endl;
			k++;
			cout<<"k = "<<k<<endl;
		}
		cout<<"b[0] = "<<b[0]<<endl;
	}
	cout<<endl<<"Even element are."<<endl;
	cout<<"j = "<<j<<endl;
	cout<<b[0]<<" "<<endl;
	for(i=0;i<j;i++)
	{
		
		cout<<b[i]<<" ";
	}
	cout<<endl<<"Odd element are."<<endl;
	for(i=0;i<k;i++)
	{
		cout<<c[i]<<" ";
	}
	
	return 0;
	
	
}
