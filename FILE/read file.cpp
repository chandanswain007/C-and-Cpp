#include<iostream>
#include<fstream>
using namespace std;

int main()
{
	
	int n,i=0;
	char name[20];
	
	ifstream ifn;
	ifn.open("C:\\Users\\USER\\Desktop\\C++\\FILE\\aSu.txt");
	while(i<=2){
	
	
	ifn>>name;
	cout<<name;
	i++;
	}
	//ofn.close();
	return 0;
	
}
