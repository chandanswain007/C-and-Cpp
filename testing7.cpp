#include<iostream>
using namespace std;
class Employee
{
	private :
		string empname;
		int id;
		int salary;
		public:
			void op()
			{
				empname="asu";
				id=578;
				salary=789;
			}
	
};
class Manager : public Employee
{
	private :
		string empname;
		int id;
		int salary;
	public :
		void set()
		{
			cout<<"Enter the name of manager :";
			cin>>empname;
			cout<<"Enter the id and salary :";
			cin>>id>>salary;
		}
		void get()
		{
			cout<<"The name,id and salary is :"<<empname<<endl<<id<<endl<<salary<<endl;
		}
};
class Engineer : public Employee
{
	private :
		string empname;
		int id;
		int salary;
	public :
		void set()
		{
			cout<<"Enter the name of Engineer :";
			cin>>empname;
			cout<<"Enter the id and salary :";
			cin>>id>>salary;
		}
		void get()
		{
			cout<<"The name,id and salary is :"<<empname<<endl<<id<<endln<<salary;
		}
};
int main()
{
	
	Manager obj;
	Engineer obj1;
	obj.op();
	obj.set();
	obj.get();
	obj1.set();
	obj1.get();
	return 0;
}
