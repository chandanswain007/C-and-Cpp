#include<iostream>
using namespace std;
int main()
{
	int n , rev = 0 , rem , temp;
	cout<<"Enter the number : ";
	cin>>n;
	temp = n; 
	while(n != 0)
	{
		rem = n % 10;
		rev = rev + (rem * rem * rem);
		n = n / 10;
	}
	if(temp == rev)
	{
		cout<<temp <<" This is a armstrong no.";
	}
	else
	{
		cout<<temp <<" This is not a armstrong no.";
	}
	return 0;
}