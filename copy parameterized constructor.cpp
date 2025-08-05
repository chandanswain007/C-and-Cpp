#include<iostream>
using namespace std;
class Price
{
	private :
		float rupee,paisa;
	public :
		Price(float rupee, float paisa)
		{
			cout<<"The price is :"<<rupee<<"Rupee and"<<paisa<<endl;
		}
		float operator +()
		{
			Price temp(0,0);
			temp.rupee=rupee+(this*).rupee;
			temp.paisa=paisa+(this*).paisa;
			
		}
		/*Price ()
		{
			cout<<"The total amount is :"<<temp.rupee<<"Rupee and"<<temp.paisa<<"Paisa"<<endl;
		}*/
};
int main()
{
	Price obj(10,50);
	Price obj2(12,50);
	Price obj3(obj+obj2);
	return 0;
}
