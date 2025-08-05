#include<iostream>
using namespace std;
int main()
{
	int t,h,m,s,temp;
	cout<<"Enter the time :";
	cin>>t;
	h=t/3600;//hour
	temp=t%3600;
	m=temp/60;//minute
	s=temp%60;//second
	cout<<"The time is :"<<h<<":"<<m<<":"<<s;
	return 0;
}
