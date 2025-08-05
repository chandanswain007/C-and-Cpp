// Write a program to demonstrate abstract class

#include<iostream>
using namespace std;
class Student
{
	public:
		virtual void read() = 0;   // virtual function
};
class BCA : public Student
{
	public:
		void read()
		{
			cout<<"BCA students are reading C++"<<endl;
		}
};
class BSC : public Student
{
	public:
		void read()
		{
			cout<<"BSC students are reading Math"<<endl;
		}
};
class BBA : public Student
{
	public:
		void read()
		{
			cout<<"BBA students are reading Economics"<<endl;
		}
};

int main()
{
	BCA b1;
	BSC b2;
	BBA b3;
	b1.read();
	b2.read();
	b3.read();
	return 0;
}
