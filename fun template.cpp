#include<iostream>
using namespace std;
template<class A>
void input(A a,A b)/*in fun template we take fun after declare a class template and then give the input according to the user during fun calling*/
{
	cout<<a<<endl;
	cout<<b<<endl;
}
int main()
{
	input(5,10);
	input('o','i');
	input(6.09,55.90);
	input("O","DEAR");
	return 0;
}
