#include<iostream>
using namespace std;
class Student
{
	public :
		string n;
		string rollno;
		double marksa,marksb,marksc;
		void get()
		{
			cout<<"Enter the name of the students :";
			cin>>n;
			cout<<"Enter the roll of the student :";
			cin>>rollno;
			cout<<"Enter the marks in math , science , english :";
			cin>>marksa>>marksb>>marksc;
		}
		void calculate()
		{
			cout<<"The total mark is :"<<marksa+marksb+marksc<<endl;
			cout<<"The average is :"<<(marksa+marksb+marksc)/3<<endl;
		}
};
int main()
{
	Student obj;
	obj.get();
	obj.calculate();
	return 0;
}
