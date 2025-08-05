#include<iostream>
using namespace std;
int main()
{
	int a,b;
	char c;
	cout<<"Enter two numbers :";
	cin>>a>>b;
	cout<<"Press 1 for addition "<<endl;
	cout<<"Press 2 for substraction"<<endl;
	cout<<"Press 3 for multiplication"<<endl;
	cout<<"Press 4 for division"<<endl;
	cout<<"Enter the correct choice";
	cin>>c;
	switch(c)
	{
		case 1: cout<<"The addition is :"<<a+b;
		break;
		case 2: cout<<"The substraction is :"<<a-b;
		break;
		case 3: cout<<"The multiplication is :"<<a*b;
		break;
		case 4: cout<<"The division is :"<<a/b;
		break;
		default: cout<<" ....... Sorry!!!!!!!You have been kicked out.........";
		break;
	}
	return 0;
}
