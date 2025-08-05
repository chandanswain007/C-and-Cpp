#include<iostream>
using namespace std;
class Father
{
	public:
		int amount;
	public:
		void input()
		{
			amount=5000;
		}
};
class Son: public Father
{
	private:
		{
		int money;
	public:
		void show()
			money=10000;
			cout<<"Father amount: "<<amount;
			cout<<"Son money: "<<money;
		}
};
int main()
{
	Son s;
	s.input();
	s.show();
	return 0;
}

