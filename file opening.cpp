#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	string n;
	fstream ofn;
	ofn.open("C:\\c program");
	ofn.close();
	ofn.open("C:\\c program");
	cout<<"Enter your name :";
	cin>>n;
	ofn<<n;
	cout<<"The name is :"<<n;
	ofn.close();
	return 0;
}
