#include<iostream>
#include<string.h>
#include<conio.h>
#include<unistd.h>
#include<windows.h>
#define max 100;
using namespace std;

//main bodi
int main()
{
	int ch;
	char a[] = "W E L C O M E  T O  C R E A T I V E  T E C H N O  C O L L E G E";
	
	int i;
	cout<<"\n\n\n\n\n\n\n\n\n\n\n\n\n\t\t\t\t";
	for (i=0;i<=sizeof(a);i++)
	{
		cout<<a[i];
		Sleep(1);
	}
	sleep(1);
	system("cls");
	
	cout<<"\n\n\t\t\tRULES";
	
	
	return 0;
}
