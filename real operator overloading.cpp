#include<iostream>
using namespace std;
class Over
{
	public :
		int real,image;
		Over()
		{}
		Over(int r, int i)
		{
			real=r;
			image=i;
			cout<<real<<" "<<image<<endl;
		}
		Over operator +(Over &r)
		{
			Over temp;
			temp.real=r.real+real;
			temp.image=r.image+image;
			cout<<temp.real<<" "<<temp.image<<endl;
		}
		/*void get()
		{
			cout<<real<<" "<<image<<endl;
		}*/
};
int main()
{
	Over obj(3,4);
	Over obj1(4,5);
	Over obj2=obj+obj1;
	//Over obj3=obj2+obj1;
	//obj.get();
	return 0;
}
