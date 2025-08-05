#include<iostream>
#include<fstream>
using namespace std;

int main()
{
	
	int n,i=0;
	char name[20];
	
	ofstream ofn;
	ofn.open("C:\\Users\\USER\\Desktop\\C++\\FILE\\aSu.txt");
	
	cout<<"Enter the rollNo";
	cin>>n;
	cout<<"Enter the Name: ";
	cin>>name;
	ofn<<n<<"\t"<<name;
	ofn.close();
	return 0;
	
}
