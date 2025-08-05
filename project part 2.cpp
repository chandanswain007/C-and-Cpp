#include<iostream>
using namespace std;
int n,i;
struct stud
{
	char locallity[50];
	char hostelity[50];
	char  independent[50];
}arr[200];

		int main()
		{
			cout<< " ||||||||| # 3 BUSES AT THERE WORK # ||||||||||"<<endl;
			cout<<" There are 18 BCA students \n 12 BSC students\n 10 BBA students of both junior and senior travelling in the bus from local areas.."<<endl;
			cout<<" Enter the where the students are joining our bus services the most.."<<endl;
			cout<<" Enter how many students want to join the bus services :: "<<endl;
			cin>>n;
			cout<<" |||| !!! NOTICE !!! ||||"<<endl;
			cout<<" LOCAL BUS WILL TRAVEL FROM TAMRIT COLONY TO NALCO AND THEN TO COLLEGE CAMPUS!!"<<endl;
			for(i=1;i<=n;i++)
			{
				cout<<" Enter student "<<i<< "  locallity:"<<endl;
				cin>>arr[i].locallity;
			}
			system("cls");
			system("color A");
			for(i=1;i<=n; i++)
			{
				cout<<" The student "<<i<< " will travel from : "<<arr[i].locallity<<endl;
			}
			cout<< " There will be 50 students who will take bus from the hostel : "<<endl;
			cout<< " Enter the location: ";
			for(i=1;i<=1;i++)
			{
				cin>>arr[i].hostelity;
			cout<< " The hostelers will go to college from : "<<arr[i].hostelity<<endl;
			}
			system("cls");
			system("color B");
				cout<<" There ARE some students coming from their home : "<<endl;
			cout<<" How many students are coming from their home ?";
			cin>>n;
			for(i=1; i<=n;i++)
			{
				cout<<" Enter student "<<i<< " landmark : ";
				cin>>arr[i].independent;
			}
			system("cls");
			for(i=1;i<=n;i++)
			{
				cout<<" The student "<<i<<" is coming from "<<arr[i].independent<<endl;
			}
		}
