#include<iostream>
using namespace std;
int ch;
class shop
{
    int itemID[100];
	int itemprice[100];
	int counter;
	public:
	    void initcounter(void)
		{
			counter = 0;
		}
		void setprice();
		void display();
};
void shop::setprice()
{
	system("cls");
	cout<<" Enter id's of items : ";
	cin>>itemID[counter];
	cout<<" Enter price of the items : ";
	cin>>itemprice[counter];
	counter++;
}
void shop::display()
{
	int i;
	for(i=0;i<counter;i++)
	{
		cout<<" The ID and price of the item is : "<<itemID[i]<<"-"<<itemprice[i]<<endl;
	}
}
main()
{
	shop obj;
	obj.initcounter();
	menu:
	cout<<" press 1 for add itemID with price : "<<endl;
    cout<<" press 2 for display: "<<endl;
    cout<<" Enter your choice :";
    cin>>ch;
switch(ch)
{
	case 1: obj.setprice();
	break;
	case 2: obj.display();
	break;
	default: cout<<"Enter a valid choice :"<<endl;
	break;
}
goto menu;
return 0;
}
