#include<iostream>
using namespace std;
int main()
{
	int x=3,y;
	y=++x + x++;
	cout<<x<<"\t"<<y<<endl;
	return 0;
}
