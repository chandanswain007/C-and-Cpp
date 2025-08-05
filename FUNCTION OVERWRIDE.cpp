#include<iostream>
using namespace std;
class A
{
	public:
		void play()
		{
			cout<<"All are playing Crcket...."<<endl;
		}
};
class B : public A
{
	public:
		void play()
		{
			cout<<"All are playing Football..."<<endl;
		}
};

int main()
{
	A a;
	a.play();
	B b;
	b.play();
	//b.A :: play();
	return 0;
}
