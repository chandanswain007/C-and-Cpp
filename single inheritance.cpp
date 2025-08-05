#include<iostream>
using namespace std;
class Father
{
	protected:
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
		int money,total;
	public:
		void show()
		{
			money=10000;
			total = amount + money;
			cout<<"Father amount "<<amount<<endl;
			cout<<"Son amount"<<money<<endl;
			cout<<"The total is :"<<total;
		}
};
int main()
{
	Son s;
	s.input();
	s.show();
	return 0;
	
}
