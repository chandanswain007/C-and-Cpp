#include<iostream>
using namespace std;
int fact(int n)
{
	int f;
	if(n==1)
	{
		cout<<1;
	}
	else{
	f=n*fact(n-1);
	
}
cout<<f;
}
int main()
{
	int x;
	cout<<"Enter no;";
	cin>>x;
	fact(x);
	return 0;
}
