#include<iostream>
using namespace std;
inline int fun(int a, int b)
{
	return (a>b)?a:b;
}
int main()
{
	cout<< fun(10,20);
	return 0;
}
