#include<iostream>
using namespace std;
int main()
{
	int n , rev = 0 , rem ,temp;
	cout<<"Enter the no : ";
	cin>>n;
	temp = n;
	
	while(n != 0)
	{
		rem = n % 10;
		rev = rev * 10 + rem;
		n = n / 10;
	}
	
	if(temp == rev)
	{
		cout<<temp <<" IS PALINDROM NUMBER.";
	}
	else
	{
		cout<<temp <<" IS NOT A PALINDROM NUMBER.";
	}
	return 0;
	
}