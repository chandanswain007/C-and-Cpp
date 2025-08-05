#include<iostream>
using namespace std;
void input(string a,string b);
int main()
{
	string a,b;
	input(a,b);
	return 0;
}
void input(string a,string b)
{
	cout<<"Enter two number :"<<endl;
	cin>>a>>b;
	cout<<"The two numbers are :"<<a<<endl<<b;
}
