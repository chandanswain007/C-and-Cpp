#include<iostream>
using namespace std;
class Student
{
	protected :
		int roll;
	public :
		void getroll()
		{
			cout<<"Enter the roll :"<<endl;
			cin>>roll;
		}
		void putroll()
		{
			cout<<"Roll no. is :"<<roll<<endl;
		}
};

class Test :: public Student
{
	protected :
		float C , DS;
	public :
		void getmarks()
		{
			cout<<"Enter the mark of C :"<<endl;
			cout<<"Enter the mark of DS :"<<endl;
			cin>>C>>DS;
		}
		void putmark()
		{
			cout<<"C mark :"<<C<<endl;
			cout<<"DS mark :"<<DS<<endl;
		}
};

class Sports
{
	protected :
		float sp;
	public :
		void getsp()
		{
			cout<<"put the score of sports :"<<endl;
			cin<<sp;
		}
		void putsp()
		{
			cout<<"the score is :"<<sp<<endl;
		}
};

class Result :: public Test, public Sports
{
	float total ;
		public:
			void disp()
			{
				total = C + DS + sp;
				cout<<"the total result of student is :"<<total<<endl;
			}
};

int main()
{
	Result obj;
	obj.getroll();
	obj.putroll();
	obj.getmark();
	obj.putmark();
	obj.getsp();
	obj.putsp();
	obj.disp();
	
	return 0;
}
