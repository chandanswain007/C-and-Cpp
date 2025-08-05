#include<iostream>
using namespace std;
class BCA
{
	public :
		void play()
		{
			cout<<"All are playing cricket"<<endl;
		}
};
class BSC : public BCA
{
		public :
		void play()
		{
			cout<<"All are playing IPL"<<endl;
		}
};
int main()
{
	BSC b;
	b.play();
	b.BCA :: play();// object.baseclass::functionname of baseclass
	return 0;
}
