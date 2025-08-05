#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	string name;
	fstream obj;
	obj.open("C:\\Microsoft\\loc.txt");
	cout<<"Enter your name :";
	cin>>name;
	obj<<name;
	cout<<"The name is :"<<name;
	obj.close();
	return 0;
}
