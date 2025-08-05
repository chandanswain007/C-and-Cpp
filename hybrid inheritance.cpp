#include<iostream>
using namespace std;
class Student
{
	protected :
		int rollno;
	public :
		void getroll()
		{
			cout<<"Enter the rollno :"<<endl;
			cin>>rollno;
		}
};
class Test : public Student
{
	protected :
		int c, ds;
	public :
		void getmark()
		{
			cout<<"Enter the  c++ and DS marks :"<<endl;
			cin>>c>>ds;
			cout<<"The marks of c++ and DS are :"<<c<<endl<<ds<<endl;
		}
};
class Sports 
{
	protected :
		int score;
	public :
		void getscore()
		{
			cout<<"Enter the score you achieve :"<<endl;
			cin>>score;
			cout<<"The score is :"<<score<<endl;
		}
};
class Result : public Test , public Sports
{
	public :
		int t;
		void total()
		{
			t= c + ds + score;
			cout<<"The total is :"<<t<<endl;
			if (t>100)
			{
				cout<<"You have passed the exam"<<endl;
			}
			else
			{
				cout<<"You have failed ."<<endl;
			}
		}
};
int main()
{
	Result obj;
	obj.getroll();
	obj.getmark();
	obj.getscore();
	obj.total();
	return 0;
}
