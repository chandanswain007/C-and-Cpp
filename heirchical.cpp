#include<iostream>
using namespace std;
class Cat
{
	public:
		void run()
		{
			cout<<"All cats can run"<<endl;
		}
};
class Tiger : public Cat
{
	public :
		void run1()
		{
			cout<<"Tiger can run 50km per hour"<<endl;
		}
};
class Leopard : public Cat
{
	public :
		void run2()
		{
			cout<<"Leopard can run 60 km per hour"<<endl;
		}
};
class Panther : public Cat
{
	public :
		void run3()
		{
			cout<<"Panther can run 120 km per hour"<<endl;
		}
};
int main()
{
	Tiger obj;
	Leopard obj1;
	Panther obj2;
	obj.run();
	obj.run1();
	obj1.run();
	obj1.run2();
	obj2.run();
	obj2.run3();
	return 0;
}
