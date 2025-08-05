#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	int n,r,i,gp,l;
	cout<<"Enter the number :";
	cin>>n;
	cout<<"Enter the limit :";
	cin>>l;
	cout<<"Enter the ratio :";
	cin>>r;
	
	for(i=0;i<l;i++)
	{
		gp=n*pow(r,i);
		cout<<gp<<endl;
	}

	return 0;
}
