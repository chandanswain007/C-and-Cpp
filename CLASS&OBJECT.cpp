#include<iostream>
using namespace std;
class person //class....
{
	private:
		int run;
		string msg;  // data members..............
		public:
			void play()
			{
				run=500;
				cout<<"I can run "<<run<<" meters."<<endl;
			}
			void walk();
		
};

int main()
{
	person obj; // object declaration
	obj.play();
	obj.walk();
	return 0;
}
void person::walk()
	{
				msg="I can walk 5km.";
				cout<<msg;
	}
