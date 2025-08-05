#include<iostream>
using namespace std;
int main(int argc, char *argv[])
{
	cout<<"argc :"<<argc<<endl;
	int i=0;
	while(i<argc)
	{
		cout<<"argv "<<i<<":"<<argv[i]<<endl;
		i++;
	}
	return 0;
}
