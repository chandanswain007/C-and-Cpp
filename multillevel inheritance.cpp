#include<iostream>
using namespace std;
class Greatgrandfather
{
	protected :
		int m1;
	public:
		void money1()
	{
		m1=200000;
	}
};
class Grandfather : public Greatgrandfather
{
	protected :
		int m2;
	public :
		void money2()
		{
			m2=100000;
		}
};
class Father : public Grandfather
{
	protected :
		int m3;
	public :
		void money3()
		{
			m3=50000;
		}
};
class Son : public Father
{
	int m4,total;
	public :
			void money4()
			{
				m4=25000;
				cout<<"The total money son has :"<<m4<<endl;
				cout<<"The total money Father has :"<<m3<<endl;
				cout<<"The total money Grandfather has :"<<m2<<endl;
				cout<<"The total money Greatgrandfather has :"<<m1<<endl;
				total=m1+m2+m3+m4;
				cout<<"The total property is :"<<total;
			}
};
int main()
{
	Son obj;
	obj.money1();
	obj.money2();
	obj.money3();
	obj.money4();
	return 0;
}
