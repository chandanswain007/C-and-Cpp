#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	string n;
	fstream obj;
	obj.open("C:\\Microsoft\\loc.txt",ios::out);
	cout<<"Enter your name :";
	cin>>n;
	obj<<n;
	obj.close();
	obj.open("C:\\Microsoft\\loc.txt",ios::in);
	obj>>n;
	cout<<"The name is :"<<n;
	obj.close();
	return 0;
}
