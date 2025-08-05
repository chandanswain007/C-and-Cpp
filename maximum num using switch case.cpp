#include<iostream>
using namespace std;
int main()
{
	int n1,n2;
	cout<<"enter two number :";
	cin>>n1>>n2;
	switch (n1>n2)
	{
		case 0 : cout<<n2<<"is big";
		break;
		case 1 : cout<<n1<<"is big";
		break;
	}
	return 0;
}
