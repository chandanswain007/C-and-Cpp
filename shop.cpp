#include<iostream>
using namespace std;
class shop
{
	private:
	int itemID[100];
	int itemprice[100];
	int counter;
	int i;
	public:
		void initcounter()
		{
			counter = 0;
		}
		void setprice();
		void display();
		
};
void shop::setprice()
{
	if(counter<5)
	{
	cout<<"Enter IDof item:"<<endl;
	cin>>itemID[counter];
	cout<<"Enter price of item"<<endl;
	cin>>itemprice[counter];
	counter++;
	}
	else
	{
		cout<<"You have no space......"<<endl;
	}
}
void shop::display()
{
	
	cout<<"|\tcounter"<<"\t|\t"<<"ID"<<"\t|\t"<<"price\t|"<<endl;
	cout<<"-------------------------------------------------"<<endl;
	for(i=0;i<counter;i++)
	{
		cout<<"|\t"<<i<<"\t|\t"<<itemID[i]<<"\t|\t"<<itemprice[i]<<"\t|"<<endl;
		cout<<"-------------------------------------------------"<<endl;
	}
}
int main()
{
	shop obj;
		obj.initcounter();
	int ch;
	cout<<"\t####WELCOME TO BCA BATELSHOP####"<<endl<<endl;
	menue:
	cout<<"press [1] for add item."<<endl;
	cout<<"press [2] for Display."<<endl;
	cout<<"press [3] for Exit."<<endl;
	cout<<"Enter your choice:";
	cin>>ch;
	system("cls");
	switch(ch)
	{
		case 1: obj.setprice();
			break;
		case 2:obj.display();
			break;
		case 3: exit(0);
			break;
		default:cout<<"Enter currect choice:";
			break; 
	}
	goto menue;
	return 0;
}
