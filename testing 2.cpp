#include<iostream>
using namespace std;
class P
{
	private :
		int a=90;
	public :
		int b=56+10;
	protected :
		int c;
};
int main()
{
	P obj;
	obj.b;
	cout<<obj.b;
	return 0;
}
