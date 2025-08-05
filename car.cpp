#include<iostream>
using namespace std;
class Car
{
	public :
		string maker;
		string model;
		int year;
		void get()
		{
			cout<<"Enter the maker of the car :";
			cin>>maker;
			cout<<"Enter the model of the car :";
			cin>>model;
			cout<<"Enter the purchased year of the car :";
			cin>>year;
		}
		void set()
		{
			cout<<"The details are :"<<maker<<" "<<model<<endl;
			cout<<"The age is :"<<2023-year<<endl;
			
		}
};
int main()
{
	Car obj;
	obj.get();
	obj.set();
	return 0;
}
