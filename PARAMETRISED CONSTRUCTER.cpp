#include<iostream>
using namespace std;
class sum
{
	private:
		int a,b,c;
	public:
		sum(int a,int b)
		{
			c=a+b;
			cout<<a<<"+"<<b<<"="<<c;
		}
};
int main()
{
	sum obj(4,5);
	return 0;
}
