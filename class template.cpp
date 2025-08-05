#include<iostream>
using namespace std;
template <class A>//frame
class print//class name...
{
	public :
		 print(A a,A b)//constructor
		{
			cout<<a<<endl;
			cout<<b<<endl;
		}
};
int main()
{
	print <char> obj('t','u');
	return 0;
}
