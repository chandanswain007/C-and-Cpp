#include<iostream>
using namespace std;
class Thief
{
	private :
		string name;
		string address;
		int mob;
	public :
		void input()
		{
			name="RUDRA";
			address="ANGUL";
			mob=1020202010;
		}
};
class Thief : class Police
{
	void output()
		{
			cout<<name<<endl;
			cout<<address<<endl;
			cout<<mob;
		}
}
int main()
{
	Thief obj;
	police obj1;
	obj.input();
	obj1.output();
	return 0;
}
