#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	string a;
	ofstream file;
	file.open("C:\\loc.txt");
	cout<<"Enter a name";
	cin>>a;
	file<<a;
	file.close();
	return 0;
	
}
