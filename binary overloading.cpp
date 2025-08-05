#include<iostream>
using namespace std;
class Over
{
	public :
			int dd,mm,yy;
		int operator=(int dd,int mm,int yy)
		{
		
		}
		int operator ==(int dd)
		{
			dd=this->dd;
			mm=this->mm;
			yy=this->yy;
		}
};
int main()
{
	Over d2,d3;
	d2.operator =(28,10,2004);
	
	d3.operator =(28,10,2004);
	
	if(d2 == d3)
	{
		cout<<"Both DOB is same";
	}
	else
	{
		cout<<"Both DOB is not same";
	}
	return 0;
}
